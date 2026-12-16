// 功能：实现 getBasePath：查询、读取或获取所需数据；调用 android::String8::getBasePath、find_extension、String8，根据条件分支处理，返回处理结果。
// 名称：getBasePath
// 地址：0x1c910
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String8::getBasePath() const */

void android::String8::getBasePath(void)

{
  String8 *in_r0;
  int iVar1;
  String8 *in_r1;
  char *pcVar2;

  pcVar2 = *(char **)in_r1;
  iVar1 = find_extension(in_r1);
  if (iVar1 == 0) {
    String8(in_r0,in_r1);
  }
  else {
    String8(in_r0,pcVar2,iVar1 - (int)pcVar2);
  }
  return;
}
