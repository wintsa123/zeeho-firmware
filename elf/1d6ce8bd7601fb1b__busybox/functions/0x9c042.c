// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8、FUN_0009bf5e，根据条件分支处理，返回处理结果。
// 名称：FUN_0009c042
// 地址：0x9c042
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009c042(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_128 [35];
  undefined4 local_9c;
  undefined1 auStack_98 [128];
  undefined4 local_18;

  FUN_0008b6e8(auStack_98,0,0x88);
  local_18 = 0x10000000;
  local_9c = param_2;
  iVar1 = FUN_0009bf5e(param_1,&local_9c,local_128);
  if (iVar1 < 0) {
    local_128[0] = 0xffffffff;
  }
  return local_128[0];
}
