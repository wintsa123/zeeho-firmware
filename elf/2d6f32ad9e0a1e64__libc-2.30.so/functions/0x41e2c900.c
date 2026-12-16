// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x1d4，返回处理结果。
// 名称：FUN_41e2c900
// 地址：0x41e2c900
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_41e2c900(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 local_14;
  undefined3 uStack_13;

  iVar2 = 0;
  if (_DAT_41e65194 != 0) {
    uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_24 = &local_20;
    local_20 = 0;
    _local_14 = CONCAT31((int3)((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
                               >> 8),0x20);
    piVar1 = (int *)(*_DAT_41e651ac)(param_1,_DAT_41e65194,&local_24,_DAT_41e65194 + 0x1d4,param_2,0
                                     ,0,0);
    iVar2 = 0;
    if (local_24 != (undefined4 *)0x0) {
      if (*(short *)((int)local_24 + 0xe) == -0xf || piVar1 == (int *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *piVar1;
      }
      iVar2 = local_24[1] + iVar2;
    }
  }
  return iVar2;
}
