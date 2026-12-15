// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009f434，根据条件分支处理，返回处理结果。
// 名称：FUN_0009ea28
// 地址：0x9ea28
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0009ea28(undefined4 param_1)

{
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  int iStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  int local_10;
  int iStack_c;

  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_10 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_1c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_28 = 0;
  local_18 = 0;
  local_20 = param_1;
  uStack_14 = uStack_24;
  iStack_c = iStack_1c;
  FUN_0009f434(0,&local_28,&local_18);
  if (iStack_c != 0) {
    local_10 = local_10 + 1;
  }
  return local_10;
}
