// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0003cad0、FUN_00020dc4、FUN_000495b4、curl_msnprintf、FUN_00023c20，使用字符串 "Invalid TIMEVALUE"，并访问全局量 DAT_00074860，根据条件分支处理。
// 名称：FUN_0002d7d4
// 地址：0x2d7d4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0002d7d4(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  int local_84;
  int local_80;
  int local_7c;
  undefined1 auStack_68 [80];

  iVar2 = FUN_0003cad0(*(undefined4 *)(param_1 + 900),&local_94);
  if (iVar2 != 0) {
    FUN_00020dc4(param_1,"Invalid TIMEVALUE");
    return iVar2;
  }
  cVar1 = *(char *)(param_1 + 0x388);
  if (cVar1 == '\x02') {
    uVar3 = 0x13;
    pcVar4 = "If-Unmodified-Since";
  }
  else if (cVar1 == '\x03') {
    uVar3 = 0xd;
    pcVar4 = "Last-Modified";
  }
  else {
    if (cVar1 != '\x01') {
      return 0x2b;
    }
    uVar3 = 0x11;
    pcVar4 = "If-Modified-Since";
  }
  iVar2 = FUN_000495b4(param_1,pcVar4,uVar3);
  if (iVar2 != 0) {
    return 0;
  }
  iVar2 = local_7c + -1;
  if (local_7c == 0) {
    iVar2 = 6;
  }
  curl_msnprintf(auStack_68,0x50,"%s: %s, %02d %s %4d %02d:%02d:%02d GMT\r\n",pcVar4,
                 *(undefined4 *)(&DAT_00074860 + iVar2 * 4),local_88,
                 *(undefined4 *)(&DAT_0007487c + local_84 * 4),local_80 + 0x76c,local_8c,local_90,
                 local_94);
  iVar2 = FUN_00023c20(param_2,auStack_68);
  return iVar2;
}
