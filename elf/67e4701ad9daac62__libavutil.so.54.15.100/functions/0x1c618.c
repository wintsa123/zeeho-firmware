// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、memcmp、strtol、av_get_default_channel_layout、av_log，使用字符串 "mono"，并访问全局量 LAB_0001c764，根据条件分支处理。
// 名称：FUN_0001c618
// 地址：0x1c618
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined8 FUN_0001c618(char *param_1,int param_2)

{
  size_t sVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  size_t __n;
  char *pcVar9;
  undefined8 local_48;
  uint local_40;
  uint uStack_3c;
  char *local_2c [2];

  sVar1 = strlen(param_1);
  pcVar9 = param_1 + sVar1;
  if (pcVar9 <= param_1) {
LAB_0001c764:
    local_48._0_4_ = 0;
    local_48._4_4_ = 0;
LAB_0001c768:
    return CONCAT44(local_48._4_4_,(uint)local_48);
  }
  local_40 = 0;
  uStack_3c = 0;
  do {
    pcVar4 = param_1;
    do {
      pcVar5 = pcVar4 + 1;
      if (*pcVar4 == '|' || *pcVar4 == '+') break;
      pcVar4 = pcVar5;
    } while (pcVar5 < pcVar9);
    __n = (int)pcVar4 - (int)param_1;
    sVar1 = 4;
    iVar8 = 0;
    pcVar5 = "mono";
    puVar6 = &DAT_00057670;
    while( true ) {
      if ((sVar1 == __n) && (iVar2 = memcmp(pcVar5,param_1,sVar1), iVar2 == 0)) {
        local_48 = *(longlong *)(&DAT_00057668 + iVar8 * 4);
        goto LAB_0001c6b4;
      }
      iVar8 = iVar8 + 1;
      if (iVar8 == 0x1b) break;
      pcVar5 = (char *)*puVar6;
      sVar1 = strlen(pcVar5);
      puVar6 = puVar6 + 4;
    }
    uVar7 = 0;
    pcVar5 = "FL";
    while( true ) {
      if (((pcVar5 != (char *)0x0) && (sVar1 = strlen(pcVar5), sVar1 == __n)) &&
         (iVar8 = memcmp(pcVar5,param_1,__n), iVar8 == 0)) {
        local_48 = CONCAT44(0 << (uVar7 & 0xff) | 1 << (uVar7 - 0x20 & 0xff) |
                            1U >> (0x20 - uVar7 & 0xff),1 << (uVar7 & 0xff));
        goto LAB_0001c6be;
      }
      uVar7 = uVar7 + 1;
      if (uVar7 == 0x24) break;
      pcVar5 = (char *)(&DAT_00057810)[uVar7 * 2];
    }
    lVar3 = strtol(param_1,local_2c,10);
    if (param_2 == 0) {
      if ((pcVar4 != local_2c[0] + 1) || (*local_2c[0] != 'c')) goto LAB_0001c754;
      local_48 = av_get_default_channel_layout();
    }
    else if (((pcVar4 == local_2c[0]) || ((pcVar4 == local_2c[0] + 1 && (*local_2c[0] == 'c')))) &&
            (local_48 = av_get_default_channel_layout(lVar3), pcVar4 == local_2c[0])) {
      av_log(0,0x18,
             "Single channel layout \'%.*s\' is interpreted as a number of channels, switch to the syntax \'%.*sc\' otherwise it will be interpreted as a channel layout number in a later version\n"
             ,__n,param_1,__n,param_1);
    }
    else {
LAB_0001c754:
      local_48 = strtoll(param_1,local_2c,0);
      if (pcVar4 != local_2c[0]) goto LAB_0001c764;
      if (local_48 < 0) {
        local_48 = 0;
      }
    }
LAB_0001c6b4:
    if ((uint)local_48 == 0 && local_48._4_4_ == 0) goto LAB_0001c768;
LAB_0001c6be:
    param_1 = pcVar4 + 1;
    local_40 = (uint)local_48 | local_40;
    uStack_3c = local_48._4_4_ | uStack_3c;
    if (pcVar9 <= param_1) {
      return CONCAT44(uStack_3c,local_40);
    }
  } while( true );
}
