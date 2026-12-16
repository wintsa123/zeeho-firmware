// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019fd8，使用字符串 "none"，按多分支选择处理路径，返回处理结果。
// 名称：FUN_0002c2d8
// 地址：0x2c2d8
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

char * FUN_0002c2d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  switch(param_1) {
  case 0:
    return "none";
  case 1:
    return "default";
  case 2:
    return "host";
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("unknown device type %u",param_1,param_3,param_4,param_4);
  case 4:
    return "not_host";
  case 5:
    return "nvidia";
  }
}
