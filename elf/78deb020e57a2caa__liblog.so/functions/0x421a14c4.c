// 功能：实现 __android_log_dev_available：输出日志或调试信息；调用 access，使用字符串 "/dev/log_main"，并访问全局量 DAT_421b4114，根据条件分支处理。
// 名称：__android_log_dev_available
// 地址：0x421a14c4
// 组件：liblog.so
// 反编译器：Ghidra 12.2

bool __android_log_dev_available(void)

{
  int iVar1;

  if (DAT_421b4114 == 0) {
    iVar1 = access("/dev/log_main",2);
    if (iVar1 == 0) {
      DAT_421b4114 = 2;
    }
    else {
      DAT_421b4114 = 1;
    }
  }
  return DAT_421b4114 == 2;
}
