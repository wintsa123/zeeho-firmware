// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e7b58、FUN_000f1bb4、FUN_00031348、FUN_000e5414，操作全局量 DAT_0058a053、DAT_0058a055，根据条件分支处理。
// 名称：FUN_000efa34
// 地址：0xefa34
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000efa34(undefined4 param_1)

{
  int iVar1;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_1c;
  undefined1 *puStack_18;
  undefined1 local_14;

  FUN_000e7b58(&local_28);
  local_14 = false;
  local_1c = param_1;
  puStack_18 = (undefined1 *)&local_28;
  if ((DAT_0058a053 != '\0') &&
     (local_14 = false, puStack_18 = (undefined1 *)&local_28, DAT_0058a055 != '\0')) {
    puStack_18 = (undefined1 *)&local_28;
    iVar1 = FUN_000f1bb4();
    local_14 = iVar1 != 0;
  }
  FUN_00031348(0xeeee1,&local_1c);
  FUN_000e5414(local_28,uStack_24);
  return;
}
