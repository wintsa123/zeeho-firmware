// 功能：实现 bitAllocate：初始化、分配或创建对象并建立所需关联；调用 FUN_0014f7b0、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：bitAllocate
// 地址：0x14fbcc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void bitAllocate(int param_1,undefined4 param_2,uint param_3,uint param_4,undefined1 param_5,
                undefined1 param_6,undefined2 param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = __stack_chk_guard;
  if (param_4 < 2) {
    if (param_3 != 0) {
      uVar2 = 0;
      do {
        uVar3 = uVar2 + 1 & 0xff;
        FUN_0014f7b0(param_1 + 4,param_1 + 8,param_2,uVar2,uVar2,param_5,param_6,param_7);
        uVar2 = uVar3;
      } while (uVar3 != param_3);
    }
  }
  else {
    FUN_0014f7b0(param_1 + 4,param_1 + 8,param_2,0,1,param_5,param_6,param_7);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
