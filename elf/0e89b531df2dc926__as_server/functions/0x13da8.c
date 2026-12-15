// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，按多分支选择处理路径。
// 名称：FUN_00013da8
// 地址：0x13da8
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00013da8(undefined4 param_1)

{
  switch(param_1) {
  case 0:
  case 5:
    return 0;
  case 1:
  case 6:
    return 1;
  case 2:
  case 7:
    return 2;
  default:
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioFormatFfmpeg.cpp","av_getFmt",0x1f
                 ,"format(%d) not cmpatable!!!\n",param_1);
    return 1;
  }
}
