// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_0007d7f4、FUN_000824a8、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00082e80
// 地址：0x82e80
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00082e80(int param_1,undefined4 param_2,uint param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_d8c [480];
  undefined1 auStack_bac [2944];
  int local_2c;

  local_2c = __stack_chk_guard;
  memset(auStack_bac,0,0xb80);
  if (param_3 / 0x1e0 != 0) {
    iVar2 = 0;
    do {
      puVar1 = auStack_d8c + iVar2;
      iVar2 = iVar2 + 0xa0;
      FUN_0007d7f4(param_2,puVar1,param_1 + 0x14,auStack_bac);
    } while (iVar2 != (param_3 / 0x1e0) * 0xa0);
  }
  FUN_000824a8(param_1,auStack_d8c,param_3 / 6);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
