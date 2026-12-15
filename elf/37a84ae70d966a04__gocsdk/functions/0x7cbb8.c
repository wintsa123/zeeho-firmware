// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00080420、FUN_00080868、memcpy、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007cbb8
// 地址：0x7cbb8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007cbb8(uint *param_1,int param_2,void *param_3)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined2 local_1024 [2048];
  int local_24;

  uVar3 = *param_1;
  iVar1 = 1 << (uVar3 & 0xff);
  local_24 = __stack_chk_guard;
  if (0 < iVar1) {
    puVar7 = (undefined2 *)(param_2 + -2);
    puVar5 = local_1024;
    do {
      puVar7 = puVar7 + 1;
      uVar2 = *puVar7;
      puVar6 = puVar5 + 2;
      puVar5[1] = 0;
      *puVar5 = uVar2;
      puVar5 = puVar6;
    } while (puVar6 != local_1024 + iVar1 * 2);
  }
  FUN_00080420(local_1024,uVar3);
  uVar4 = FUN_00080868(local_1024,*param_1,1);
  memcpy(param_3,local_1024,(iVar1 + 2) * 2);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
