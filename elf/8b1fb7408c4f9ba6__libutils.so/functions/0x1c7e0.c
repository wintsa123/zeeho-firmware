// 功能：实现 getPathDir：查询、读取或获取所需数据；调用 android::String8::getPathDir、strrchr、String8，根据条件分支处理，返回处理结果。
// 名称：getPathDir
// 地址：0x1c7e0
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String8::getPathDir() const */

void android::String8::getPathDir(void)

{
  String8 *in_r0;
  char *pcVar1;
  undefined4 *in_r1;
  char *__s;

  __s = (char *)*in_r1;
  pcVar1 = strrchr(__s,0x2f);
  if (pcVar1 == (char *)0x0) {
    String8(in_r0,"");
  }
  else {
    String8(in_r0,__s,(int)pcVar1 - (int)__s);
  }
  return;
}
