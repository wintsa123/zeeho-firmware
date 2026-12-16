// 功能：把纪元时间转换为分解时间结构：按参数选择 gmtime 或 localtime，将得到的 tm 的各整数字段拷贝到输出结构。
// 名称：s_get_time_struct
// 地址：0x560964
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * s_get_time_struct(undefined4 *param_1,undefined4 *param_2,char param_3)

{
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  memset(&local_3c,0,0x2c);
  if (param_3 == '\0') {
    aws_gmtime(*param_2,&local_3c);
  }
  else {
    aws_localtime(*param_2,&local_3c);
  }
  *param_1 = local_3c;
  param_1[1] = uStack_38;
  param_1[2] = uStack_34;
  param_1[3] = uStack_30;
  param_1[4] = local_2c;
  param_1[5] = uStack_28;
  param_1[6] = uStack_24;
  param_1[7] = uStack_20;
  param_1[8] = local_1c;
  param_1[9] = uStack_18;
  param_1[10] = uStack_14;
  return param_1;
}
