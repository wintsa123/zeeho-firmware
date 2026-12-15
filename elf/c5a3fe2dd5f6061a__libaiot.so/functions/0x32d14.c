// 功能：实现 core_log_hexdump：输出日志或调试信息；调用 memset、FUN_00032734、strlen、core_hex2str，使用字符串 "\r "，根据条件分支处理，包含循环遍历。
// 名称：core_log_hexdump
// 地址：0x32d14
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void core_log_hexdump(undefined4 param_1,char param_2,int param_3,uint param_4)

{
  size_t sVar1;
  byte bVar2;
  char *__s;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  char *pcVar8;
  char local_8c [51];
  undefined1 auStack_59 [18];
  undefined1 auStack_47 [35];

  local_8c[0] = '\0';
  local_8c[1] = '\0';
  local_8c[2] = '\0';
  local_8c[3] = '\0';
  memset(local_8c + 4,0,0x5d);
  if ((g_logcb_handler != (code *)0x0) && (param_4 != 0)) {
    (*g_logcb_handler)(param_1,"\r\n");
    FUN_00032734(param_1,local_8c);
    sVar1 = strlen(local_8c);
    __s = local_8c + sVar1;
    uVar3 = 0;
    while (uVar3 < param_4) {
      iVar5 = 0;
      memset(__s,0x20,0x47);
      iVar6 = 2;
      local_8c[sVar1] = param_2;
      auStack_59[sVar1] = 0x7c;
      auStack_59[sVar1 + 1] = 0x20;
      pbVar7 = (byte *)(param_3 + uVar3);
      pcVar8 = __s;
      while ((iVar5 != 0x10 && (pbVar7 != (byte *)(param_3 + param_4)))) {
        if (iVar5 == 8) {
          iVar6 = iVar6 + 1;
        }
        iVar4 = iVar6 + sVar1;
        core_hex2str(pbVar7,1,local_8c + iVar4,0);
        iVar6 = iVar6 + 3;
        iVar5 = iVar5 + 1;
        local_8c[iVar4 + 2] = ' ';
        bVar2 = *pbVar7;
        if (0x5e < bVar2 - 0x20) {
          bVar2 = 0x2e;
        }
        pcVar8[0x35] = bVar2;
        pbVar7 = pbVar7 + 1;
        pcVar8 = pcVar8 + 1;
      }
      auStack_47[sVar1] = 0xd;
      auStack_47[sVar1 + 1] = 10;
      (*g_logcb_handler)(param_1,local_8c);
      uVar3 = iVar5 + uVar3;
    }
    (*g_logcb_handler)(param_1,"\r\n");
  }
  return;
}
