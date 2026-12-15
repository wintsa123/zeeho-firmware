// 功能：实现 __android_log_bswrite：输出日志或调试信息；调用 strlen，操作全局量 DAT_421b410c。
// 名称：__android_log_bswrite
// 地址：0x421a1860
// 组件：liblog.so
// 反编译器：Ghidra 12.2

void __android_log_bswrite(undefined4 param_1,char *param_2)

{
  undefined4 local_3c;
  undefined1 local_35;
  size_t local_34;
  undefined4 *local_30;
  undefined4 local_2c;
  undefined1 *local_28;
  undefined4 local_24;
  size_t *local_20;
  undefined4 uStack_1c;
  char *local_18;
  size_t sStack_14;

  local_35 = 2;
  local_3c = param_1;
  local_34 = strlen(param_2);
  local_30 = &local_3c;
  local_28 = &local_35;
  local_24 = 1;
  local_20 = &local_34;
  uStack_1c = 4;
  local_2c = 4;
  local_18 = param_2;
  sStack_14 = local_34;
  (*DAT_421b410c)(2,&local_30);
  return;
}
