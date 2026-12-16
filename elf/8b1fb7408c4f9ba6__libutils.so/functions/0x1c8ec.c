// 功能：实现 getPathExtension：查询、读取或获取所需数据；调用 android::String8::getPathExtension、find_extension、String8，根据条件分支处理，返回处理结果。
// 名称：getPathExtension
// 地址：0x1c8ec
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String8::getPathExtension() const */

void android::String8::getPathExtension(void)

{
  String8 *in_r0;
  char *pcVar1;
  String8 *in_r1;

  pcVar1 = (char *)find_extension(in_r1);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "";
  }
  String8(in_r0,pcVar1);
  return;
}
