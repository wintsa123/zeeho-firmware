// 功能：实现 walkPath：处理相关业务逻辑；调用 android::String8::walkPath、strchr、String8、setTo，操作全局量 LAB_0001c868、LAB_0001c894，根据条件分支处理，返回处理结果。
// 名称：walkPath
// 地址：0x1c810
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String8::walkPath(android::String8*) const */

String8 * android::String8::walkPath(String8 *param_1)

{
  char *pcVar1;
  String8 *in_r1;
  String8 *in_r2;
  char *__s;
  String8 *pSStack_28;
  String8 aSStack_24 [8];

  __s = *(char **)in_r1;
  pSStack_28 = param_1;
  pcVar1 = strchr(__s,0x2f);
  if (__s == pcVar1) {
    __s = __s + 1;
    pcVar1 = strchr(__s,0x2f);
    if (pcVar1 != (char *)0x0) {
LAB_0001c868:
      String8((String8 *)&pSStack_28,__s,(int)pcVar1 - (int)__s);
      if (in_r2 != (String8 *)0x0) {
        String8(aSStack_24,pcVar1 + 1);
        setTo(in_r2,aSStack_24);
        ~String8(aSStack_24);
      }
      String8(param_1,(String8 *)&pSStack_28);
      goto LAB_0001c894;
    }
    String8((String8 *)&pSStack_28,__s);
  }
  else {
    if (pcVar1 != (char *)0x0) goto LAB_0001c868;
    String8((String8 *)&pSStack_28,in_r1);
  }
  if (in_r2 != (String8 *)0x0) {
    String8(aSStack_24,"");
    setTo(in_r2,aSStack_24);
    ~String8(aSStack_24);
  }
  String8(param_1,(String8 *)&pSStack_28);
LAB_0001c894:
  ~String8((String8 *)&pSStack_28);
  return param_1;
}
