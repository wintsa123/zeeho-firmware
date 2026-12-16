// 功能：实现 md5_finish：处理相关业务逻辑；调用 md5_append、__stack_chk_fail，操作全局量 DAT_00312418，根据条件分支处理，包含循环遍历。
// 名称：md5_finish
// 地址：0x1591f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void md5_finish(uint *param_1,int param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 uStack_25;
  undefined1 local_24 [8];
  int local_1c;

  puVar1 = &uStack_25;
  uVar4 = 0;
  local_1c = __stack_chk_guard;
  do {
    iVar3 = (int)uVar4 >> 2;
    uVar2 = uVar4 & 3;
    uVar4 = uVar4 + 1;
    puVar1 = puVar1 + 1;
    *puVar1 = (char)(param_1[iVar3] >> (uVar2 << 3));
  } while (uVar4 != 8);
  md5_append(param_1,&DAT_00312418,(0x37 - (*param_1 >> 3) & 0x3f) + 1);
  md5_append(param_1,local_24,8);
  puVar1 = (undefined1 *)(param_2 + -1);
  uVar4 = 0;
  do {
    iVar3 = (int)uVar4 >> 2;
    uVar2 = uVar4 & 3;
    uVar4 = uVar4 + 1;
    puVar1 = puVar1 + 1;
    *puVar1 = (char)(param_1[iVar3 + 2] >> (uVar2 << 3));
  } while (uVar4 != 0x10);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
