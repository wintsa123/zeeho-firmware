// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020af8、FUN_000386cc、FUN_000386ec，使用字符串 "src/ServerVolumeProperty.cpp"，返回处理结果。
// 名称：FUN_0002af80
// 地址：0x2af80
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0002af80(undefined4 param_1)

{
  undefined1 auStack_28 [28];

  FUN_00020af8();
  FUN_000386cc(auStack_28,"src/ServerVolumeProperty.cpp","ServerVolumeProperty",0x47,10,0);
  FUN_000386ec(auStack_28);
  return param_1;
}
