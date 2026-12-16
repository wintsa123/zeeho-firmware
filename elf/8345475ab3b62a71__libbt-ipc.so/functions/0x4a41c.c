// 功能：同步 HFP 通话状态：比较 CLCC 记录并上报通话/呼叫设置状态变化，更新本地通话列表。
// 名称：hfp_sink_update_call_state
// 地址：0x4a41c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void hfp_sink_update_call_state(void)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  char *param3;
  undefined1 *puVar5;
  uint uVar6;
  char local_154 [128];
  uint auStack_d4 [49];

  if (DAT_00126e68 < 3) {
    return;
  }
  memcpy(auStack_d4,&DAT_000993a4,0xc4);
  if (DAT_00126ea8 == '\0') {
    if (DAT_00126ecd == '\0') {
      uVar2 = 6;
      goto LAB_0004a500;
    }
    uVar4 = (uint)DAT_00126ecf;
    uVar2 = 6;
    uVar6 = uVar4;
joined_r0x0004a4f8:
    if (5 < uVar6) {
LAB_0004a500:
      bw_debug(0,"invalid_hfp_clcc_stat:[%u][%u]",uVar2);
      DAT_00126ecd = 0;
      DAT_00126ea8 = 0;
      return;
    }
    DAT_00126ff5 = 1;
  }
  else {
    uVar2 = (uint)DAT_00126eaa;
    if (DAT_00126ecd == '\0') {
      uVar4 = 6;
      uVar6 = uVar2;
      goto joined_r0x0004a4f8;
    }
    uVar4 = (uint)DAT_00126ecf;
    uVar6 = uVar2;
    if (5 < uVar2) {
      uVar6 = uVar4;
    }
    if (5 < uVar6) goto LAB_0004a500;
    DAT_00126ff5 = 2;
  }
  uVar6 = auStack_d4[uVar2 * 7 + uVar4];
  bw_debug(0,"hfp_clcc_stat:[%u][%u]=>[%u]",uVar2,uVar4,uVar6);
  if (7 < uVar6 - 4) {
    DAT_00126ea8 = 0;
    DAT_00126ecd = 0;
    return;
  }
  local_154[0] = '\0';
  local_154[1] = '\0';
  local_154[2] = '\0';
  local_154[3] = '\0';
  memset(local_154 + 4,0,0x7c);
  if ((int)uVar6 < 8) {
    if (DAT_00126ea8 == '\0') {
      param3 = &DAT_00126ed1;
    }
    else {
      param3 = &DAT_00126eac;
    }
    sprintf(local_154,"%u,%s",uVar6,param3);
    goto LAB_0004a4ac;
  }
  if (uVar6 == 10) {
    if (DAT_00126eaa != 1) goto LAB_0004a54a;
LAB_0004a570:
    puVar3 = &DAT_00126ea8;
    puVar5 = &DAT_00126ecd;
  }
  else {
    if (DAT_00126eaa != 0) goto LAB_0004a570;
LAB_0004a54a:
    puVar3 = &DAT_00126ecd;
    puVar5 = &DAT_00126ea8;
  }
  sprintf(local_154,"%u,%s,%s",uVar6,puVar5 + 4,puVar3 + 4);
LAB_0004a4ac:
  iVar1 = strcmp(&DAT_00126ef2,local_154);
  if (iVar1 == 0) {
    bw_debug(0,"discard dummy call number");
  }
  else {
    AT_INDICATE(0xd,&DAT_00096154,local_154);
    strcpy(&DAT_00126ef2,local_154);
  }
  hfp_sink_set_state(uVar6);
  DAT_00126ecd = 0;
  DAT_00126ea8 = 0;
  return;
}
