// 功能：内部函数：作为内部辅助例程执行数据处理；调用 curl_url_get、strtoul、__errno_location、FUN_00046d4c、FUN_00020e30，使用字符串 "Invalid zoneid: %s; %s"，并访问全局量 DAT_00075874，根据条件分支处理。
// 名称：FUN_0004b340
// 地址：0x4b340
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0004b340(undefined4 param_1,undefined4 param_2,ulong *param_3)

{
  char *pcVar1;
  int iVar2;
  ulong uVar3;
  int *piVar4;
  undefined4 uVar5;
  char *local_120;
  char *local_11c;
  undefined1 auStack_118 [256];

  iVar2 = curl_url_get(param_1,10,&local_120,0);
  if ((iVar2 == 0) && (local_120 != (char *)0x0)) {
    uVar3 = strtoul(local_120,&local_11c,10);
    if ((*local_11c == '\0' && uVar3 != 0xffffffff) ||
       (uVar3 = if_nametoindex(local_120), uVar3 != 0)) {
      *param_3 = uVar3;
    }
    else {
      piVar4 = __errno_location();
      pcVar1 = local_120;
      uVar5 = FUN_00046d4c(*piVar4,auStack_118,0x100);
      FUN_00020e30(param_2,"Invalid zoneid: %s; %s",pcVar1,uVar5);
    }
    (*DAT_00075874)(local_120);
  }
  return;
}
