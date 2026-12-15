// 功能：发起 SDP 客户端查询：初始化会话/解析器、分配并加入查询队列，创建 L2CAP PSM 1 信道发送服务搜索请求。
// 名称：sdp_client_query
// 地址：0x638cc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000639e2) */

int sdp_client_query(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  sdpc_session_t *__s;
  int iVar6;

  if (DAT_0015a550 == '\0') {
    memset(&DAT_0015a550,0,0x724);
    DAT_0015a550 = '\x01';
  }
  bw_debug(0,"SDPC %s","sdp_client_query");
  if (DAT_0015a554 == '\0') {
    __s = (sdpc_session_t *)&DAT_0015a554;
    if (DAT_0015a7b4 != '\0') goto LAB_0006390c;
LAB_00063934:
    if (DAT_0015aa14 != '\0') {
LAB_0006393e:
      iVar1 = memcmp(param_2,&DAT_0015aa22,6);
      if (iVar1 == 0) {
        iVar1 = 2;
        iVar6 = 0x4c0;
        goto LAB_00063ac0;
      }
      if (__s == (sdpc_session_t *)0x0) {
        bw_debug(0,"SDPC NO_RESOURCE");
        return 0x58;
      }
    }
LAB_0006395a:
    memset(__s,0,0x260);
    *(undefined4 *)(__s + 0xe) = *param_2;
    *(undefined2 *)(__s + 0x12) = *(undefined2 *)(param_2 + 1);
    *(undefined8 *)(__s + 0x14) = 0;
    *__s = (sdpc_session_t)0x1;
    uVar2 = bd_addr_to_str(__s + 0xe);
    bw_debug(0,"SDPC %s,%s","sdpc_initialize_session",uVar2);
  }
  else {
    iVar1 = memcmp(param_2,&DAT_0015a562,6);
    if (iVar1 == 0) {
      iVar1 = 0;
      iVar6 = 0;
    }
    else {
      if (DAT_0015a7b4 == '\0') {
        __s = (sdpc_session_t *)&DAT_0015a7b4;
        goto LAB_00063934;
      }
      __s = (sdpc_session_t *)0x0;
LAB_0006390c:
      iVar1 = memcmp(param_2,&DAT_0015a7c2,6);
      if (iVar1 != 0) {
        if (DAT_0015aa14 != '\0') goto LAB_0006393e;
        if (__s == (sdpc_session_t *)0x0) {
          __s = (sdpc_session_t *)&DAT_0015aa14;
        }
        goto LAB_0006395a;
      }
      iVar1 = 1;
      iVar6 = 0x260;
    }
LAB_00063ac0:
    piVar5 = *(int **)((int)&DAT_0015a568 + iVar6);
    __s = (sdpc_session_t *)(&DAT_0015a554 + iVar6);
    if (piVar5 == (int *)0x0) {
      iVar6 = 0;
    }
    else {
      iVar6 = 0;
      do {
        piVar5 = (int *)*piVar5;
        iVar6 = iVar6 + 1;
      } while (piVar5 != (int *)0x0);
    }
    DAT_0015a54c = 0;
    bw_debug(0,"SDPC session exist,state:%d,queue size:%d",(&DAT_0015a558)[iVar1 * 0x98],iVar6);
  }
  if (param_1 != 0 && (param_3 != 0 && param_4 != 0)) {
    for (piVar5 = *(int **)(__s + 0x14); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
      if (((piVar5[1] == param_3) && (piVar5[2] == param_4)) && (piVar5[3] == param_1)) {
        bw_debug(0,"SDPC dev already in sdp query list");
        goto LAB_000639b0;
      }
    }
    puVar3 = (undefined4 *)btMalloc(0x10);
    if (puVar3 == (undefined4 *)0x0) {
      return 0x57;
    }
    puVar4 = *(undefined4 **)(__s + 0x14);
    puVar3[1] = param_3;
    puVar3[2] = param_4;
    puVar3[3] = param_1;
    for (; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)*puVar4) {
      if (puVar3 == puVar4) goto LAB_000639b0;
    }
    puVar4 = *(undefined4 **)(__s + 0x18);
    *puVar3 = 0;
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = puVar3;
      *(undefined4 **)(__s + 0x18) = puVar3;
      if (*(int *)(__s + 4) != 0) {
        return 0;
      }
      goto LAB_00063a50;
    }
    *(ulonglong *)(__s + 0x14) = CONCAT44(puVar3,puVar3);
  }
LAB_000639b0:
  if (*(int *)(__s + 4) != 0) {
    return 0;
  }
LAB_00063a50:
  __s[0x2e] = (sdpc_session_t)0x0;
  iVar1 = l2cap_create_channel(sdp_client_packet_handler,param_2,1,0x200,__s + 0xc);
  if (iVar1 == 0) {
    *(undefined4 *)(__s + 0x30) = 7;
    *(undefined4 *)(__s + 4) = 1;
    *(undefined4 *)(__s + 0xe) = *param_2;
    *(undefined2 *)(__s + 0x12) = *(undefined2 *)(param_2 + 1);
    sdp_parser_init(__s);
    return 0;
  }
  FUN_00062850(__s);
  return iVar1;
}
