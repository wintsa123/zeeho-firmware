// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004a0bc、FUN_0004971e，操作全局量 LAB_000471a6_1，根据条件分支处理，返回处理结果。
// 名称：FUN_0004a10c
// 地址：0x4a10c
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004a10c(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_18 = 0;
  iVar1 = FUN_0004a0bc(param_1,0,5);
  if ((iVar1 == 0) ||
     (iVar1 = FUN_0004971e(*param_1,iVar1,&LAB_000471a6_1,&local_18,0,0), iVar1 != 0)) {
    return 0;
  }
  return uStack_14;
}
