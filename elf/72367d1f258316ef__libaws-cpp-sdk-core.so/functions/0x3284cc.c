// 功能：调用 curl_easy_getinfo 读取响应码，成功且值非 -1 时通过输出参数标记有效并返回码，否则返回 0xFF
// 名称：FUN_003284cc
// 地址：0x3284cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined8 FUN_003284cc(undefined4 param_1,char *param_2)

{
  int iVar1;
  char cVar2;
  undefined8 local_18;

  local_18 = 0;
  iVar1 = curl_easy_getinfo(param_1,"c:106",&local_18);
  if (iVar1 == 0) {
    if (local_18._4_4_ != -1 || (int)local_18 != -1) {
      cVar2 = '\x01';
      goto LAB_0032850e;
    }
  }
  cVar2 = '\0';
LAB_0032850e:
  *param_2 = cVar2;
  if (*param_2 == '\0') {
    local_18 = 0xff;
  }
  return local_18;
}
