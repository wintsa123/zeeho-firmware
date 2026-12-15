// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00012cd0、FUN_00018c60、fwrite、FUN_00017784、snprintf，使用字符串 "[timestamp] [threadID] facility level [functi…"，并访问全局量 DAT_000301f8，按多分支选择处理路径。
// 名称：FUN_00013028
// 地址：0x13028
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00013028(uint *param_1,int param_2,char *param_3,char *param_4,__gnuc_va_list param_5)

{
  size_t sVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  size_t __maxlen;
  int param3;
  bool bVar5;
  int local_430;
  int local_42c;
  char local_428 [1028];

  if ((param_1 == (uint *)0x0) && (param_1 = DAT_000301f8, DAT_000301f8 == (uint *)0x0)) {
    uVar3 = FUN_00012cd0();
  }
  else {
    uVar3 = *param_1;
  }
  if (uVar3 != 0) {
    bVar5 = uVar3 == 1;
    if (uVar3 < 2) {
      bVar5 = param_2 == 2;
    }
    if (!bVar5) {
      bVar5 = uVar3 == 2;
      if (uVar3 < 3) {
        bVar5 = param_2 == 3;
      }
      if (!bVar5) {
        bVar5 = uVar3 == 3;
        if (uVar3 < 4) {
          bVar5 = param_2 == 4;
        }
        if (!bVar5) {
          FUN_00018c60(1,&local_430);
          if ((uVar3 == 4) && (DAT_000301fc == 0)) {
            DAT_000301fc = 1;
            fwrite("[timestamp] [threadID] facility level [function call] <message>\n",1,0x40,stderr
                  );
            fwrite("--------------------------------------------------------------------------------\n"
                   ,1,0x51,stderr);
          }
          iVar4 = local_42c;
          if (local_42c < DAT_00030204) {
            iVar4 = local_42c + 1000000000;
          }
          iVar4 = iVar4 - DAT_00030204;
          if (local_42c < DAT_00030204) {
            local_430 = local_430 + -1;
          }
          param3 = local_430 - DAT_00030200;
          switch(param_2) {
          case 0:
            goto switchD_000130be_caseD_0;
          case 1:
            pcVar2 = "error";
            break;
          case 2:
            pcVar2 = "warning";
            break;
          case 3:
            pcVar2 = "info";
            break;
          case 4:
            pcVar2 = "debug";
            break;
          default:
            pcVar2 = "unknown";
          }
          local_430 = param3;
          local_42c = iVar4;
          if (uVar3 == 4) {
            uVar3 = FUN_00017784();
            uVar3 = snprintf(local_428,0x400,"[%2d.%06d] [%08x] libusb: %s [%s] ",param3,
                             iVar4 / 1000,uVar3,pcVar2,param_3);
          }
          else {
            uVar3 = snprintf(local_428,0x400,"libusb: %s [%s] ",pcVar2,param_3);
          }
          if (uVar3 < 0x400) {
            __maxlen = 0x400 - uVar3;
            pcVar2 = local_428 + uVar3;
          }
          else {
            __maxlen = 0x400;
            uVar3 = 0;
            pcVar2 = local_428;
          }
          local_428[uVar3] = '\0';
          sVar1 = vsnprintf(pcVar2,__maxlen,param_4,param_5);
          if (((int)sVar1 < 0) || (iVar4 = uVar3 + sVar1, 0x3ff < iVar4)) {
            iVar4 = uVar3 + __maxlen;
            sVar1 = __maxlen;
          }
          if (iVar4 + 2U < 0x400) {
            iVar4 = sVar1 + uVar3;
          }
          else {
            iVar4 = 0x3fe;
          }
          pcVar2 = local_428 + iVar4;
          pcVar2[0] = '\n';
          pcVar2[1] = '\0';
          fputs(local_428,stderr);
        }
      }
    }
  }
switchD_000130be_caseD_0:
  return;
}
