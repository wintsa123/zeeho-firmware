// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 atoi、memset、printf、__ctype_b_loc、FUN_00012bc4，使用字符串 "<<Default>>"，并访问全局量 DAT_0002a130，根据条件分支处理。
// 名称：FUN_00014868
// 地址：0x14868
// 组件：dns-sd
// 反编译器：Ghidra 12.2

undefined4
FUN_00014868(undefined4 param_1,char *param_2,char *param_3,char *param_4,char *param_5,
            char *param_6,int param_7,int param_8,undefined4 param_9)

{
  int iVar1;
  ushort **ppuVar2;
  undefined4 uVar3;
  char *param1;
  byte bVar4;
  byte *pbVar5;
  byte bVar6;
  char *param3;
  char *local_830;
  char *local_828;
  byte local_820 [2048];
  undefined2 local_20;
  undefined2 local_1e;
  byte *local_1c;
  int local_18;
  byte *local_14;

  iVar1 = atoi(param_6);
  local_1e = (undefined2)iVar1;
  local_20 = CONCAT11((char)iVar1,(char)((uint)iVar1 >> 8));
  local_820[0] = 0;
  local_820[1] = 0;
  local_820[2] = 0;
  local_820[3] = 0;
  memset(local_820 + 4,0,0x7fc);
  local_14 = local_820;
  local_828 = param_2;
  if ((*param_2 == '.') && (param_2[1] == '\0')) {
    local_828 = "";
  }
  local_830 = param_4;
  if ((*param_4 == '.') && (param_4[1] == '\0')) {
    local_830 = "";
  }
  if (*local_828 == '\0') {
    param1 = "<<Default>>";
  }
  else {
    param1 = local_828;
  }
  if (*local_830 == '\0') {
    param3 = "";
  }
  else {
    param3 = ".";
  }
  printf("Registering Service %s.%s%s%s",param1,param_3,param3,local_830);
  if ((param_5 != (char *)0x0) && (*param_5 != '\0')) {
    printf(" host %s",param_5);
  }
  printf(" port %s",param_6);
  if (param_7 != 0) {
    local_18 = 0;
    while( true ) {
      if (param_7 <= local_18) break;
      local_1c = *(byte **)(local_18 * 4 + param_8);
      *local_14 = 0;
      while (((*local_1c != 0 && (*local_14 != 0xff)) && (local_14 + *local_14 + 1 < &local_20))) {
        if ((*local_1c == 0x5c) && (local_1c[1] != 0)) {
          if ((local_1c[1] == 0x78) &&
             ((ppuVar2 = __ctype_b_loc(), ((*ppuVar2)[local_1c[2]] & 0x1000) != 0 &&
              (ppuVar2 = __ctype_b_loc(), ((*ppuVar2)[local_1c[3]] & 0x1000) != 0)))) {
            if ((local_1c[2] < 0x30) || (0x39 < local_1c[2])) {
              if ((local_1c[2] < 0x41) || (0x46 < local_1c[2])) {
                if ((local_1c[2] < 0x61) || (0x66 < local_1c[2])) {
                  bVar4 = 0;
                }
                else {
                  bVar4 = (local_1c[2] + 0xa9) * '\x10';
                }
              }
              else {
                bVar4 = (local_1c[2] - 0x37) * '\x10';
              }
            }
            else {
              bVar4 = local_1c[2] * '\x10';
            }
            if ((local_1c[3] < 0x30) || (0x39 < local_1c[3])) {
              if ((local_1c[3] < 0x41) || (0x46 < local_1c[3])) {
                if ((local_1c[3] < 0x61) || (0x66 < local_1c[3])) {
                  bVar6 = 0;
                }
                else {
                  bVar6 = local_1c[3] + 0xa9;
                }
              }
              else {
                bVar6 = local_1c[3] - 0x37;
              }
            }
            else {
              bVar6 = local_1c[3] - 0x30;
            }
            *local_14 = *local_14 + 1;
            local_14[*local_14] = bVar6 | bVar4;
            local_1c = local_1c + 4;
          }
          else {
            pbVar5 = local_1c + 1;
            *local_14 = *local_14 + 1;
            local_14[*local_14] = *pbVar5;
            local_1c = local_1c + 2;
          }
        }
        else {
          *local_14 = *local_14 + 1;
          local_14[*local_14] = *local_1c;
          local_1c = local_1c + 1;
        }
      }
      local_14 = local_14 + *local_14 + 1;
      local_18 = local_18 + 1;
    }
    printf(" TXT");
    FUN_00012bc4((int)local_14 - (int)local_820 & 0xffff,local_820);
  }
  putchar(10);
  uVar3 = DNSServiceRegister(param_1,param_9,DAT_0002a130,local_828,param_3,local_830,param_5,
                             local_20,(int)local_14 - (int)local_820 & 0xffff,local_820,0x12fe7,0);
  return uVar3;
}
