// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、strcpy、FUN_000232d0、strlen、sprintf，使用字符串 "connect_cmd"，并访问全局量 LAB_000268fe，根据条件分支处理。
// 名称：FUN_000267f8
// 地址：0x267f8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000267f8(int param_1,int param_2,int param_3,int param_4,byte param_5,byte *param_6,
                 byte param_7,ushort param_8)

{
  undefined4 __src;
  size_t sVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  char local_8b8 [36];
  char acStack_894 [100];
  char acStack_830 [2052];
  int local_2c;

  __src = indicates._340_4_;
  local_2c = __stack_chk_guard;
  uVar3 = (uint)param_7;
  if ((indicates._340_4_ != 0) && (*(char *)indicates._340_4_ != '\0')) {
    memset(acStack_830,0,0x802);
    strcpy(acStack_830,(char *)__src);
    local_8b8[4] = '\0';
    local_8b8[5] = '\0';
    local_8b8[6] = '\0';
    local_8b8[7] = '\0';
    local_8b8[8] = '\0';
    local_8b8[9] = '\0';
    local_8b8[10] = '\0';
    local_8b8[0xb] = '\0';
    local_8b8[0xc] = '\0';
    local_8b8[0xd] = '\0';
    local_8b8[0xe] = '\0';
    local_8b8[0xf] = '\0';
    local_8b8[0x10] = '\0';
    local_8b8[0x11] = '\0';
    local_8b8[0x12] = '\0';
    local_8b8[0x13] = '\0';
    local_8b8[0x14] = '\0';
    local_8b8[0x15] = '\0';
    local_8b8[0x16] = '\0';
    local_8b8[0x17] = '\0';
    local_8b8[0x18] = '\0';
    local_8b8[0x19] = '\0';
    local_8b8[0x1a] = '\0';
    local_8b8[0x1b] = '\0';
    local_8b8[0x1c] = '\0';
    local_8b8[0x1d] = '\0';
    local_8b8[0x1e] = '\0';
    local_8b8[0x1f] = '\0';
    local_8b8[0x20] = 0;
    local_8b8[0] = '\0';
    local_8b8[1] = '\0';
    local_8b8[2] = '\0';
    local_8b8[3] = '\0';
    FUN_000232d0(acStack_830,"connect_cmd",3);
    memset(acStack_894,0,100);
    if (uVar3 != 0) {
      pbVar4 = param_6 + uVar3;
      pbVar2 = param_6;
      do {
        while (uVar3 != 0x10) {
          sVar1 = strlen(local_8b8);
          pbVar4 = pbVar4 + -1;
          sprintf(local_8b8 + sVar1,"%02X",(uint)*pbVar2);
          pbVar2 = pbVar2 + 1;
          if (pbVar4 == param_6) goto LAB_000268fe;
        }
        sVar1 = strlen(local_8b8);
        pbVar4 = pbVar4 + -1;
        sprintf(local_8b8 + sVar1,"%02X",(uint)*pbVar4);
        pbVar2 = pbVar2 + 1;
      } while (pbVar4 != param_6);
    }
LAB_000268fe:
    snprintf(acStack_894,100,"%d,%d,%d,%d,%d,%s,%d",param_1,param_2,param_3,param_4,(uint)param_5,
             local_8b8,(uint)param_8);
    FUN_00023adc(acStack_830,"param",acStack_894);
    FUN_00021644(acStack_830);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
