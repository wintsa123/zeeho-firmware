// 功能：返回空结果句柄的默认处理函数：调用 FUN_00013da8(param_1,0) 写入 {control=1, object=0} 并返回 param_1。
// 名称：FUN_00013ef6
// 地址：0x13ef6
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 FUN_00013ef6(undefined4 param_1)

{
  FUN_00013da8(param_1,0);
  return param_1;
}
