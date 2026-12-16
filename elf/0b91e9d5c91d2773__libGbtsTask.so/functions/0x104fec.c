// 功能：实现 CsrBtHiddAppInit：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、ap_is_log_enable、get_log_level、__android_log_print、hiddInitInstanceData，使用字符串 "hidd app init"，并访问全局量 DAT_0047a838，根据条件分支处理。
// 名称：CsrBtHiddAppInit
// 地址：0x104fec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHiddAppInit(undefined4 *param_1)

{
  undefined2 uVar1;
  void *__dest;
  void *__dest_00;
  void *__s;
  undefined2 *puVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;

  iVar5 = __stack_chk_guard;
  pcVar3 = (char *)CsrPmemAlloc(0x370);
  *param_1 = pcVar3;
  DAT_0047a838 = pcVar3;
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,&DAT_002fd634,"hidd app init");
  }
  hiddInitInstanceData(pcVar3);
  *(undefined2 *)(pcVar3 + 8) = CSR_BT_HIDD_APP_IFACEQUEUE;
  scAppInitInstanceData(pcVar3 + 0x20);
  scAppSetSecLevelPrim(pcVar3 + 0x20,0,&DAT_0030255c,0x120,CSR_BT_HIDD_IFACEQUEUE,6,7);
  if (iVar5 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (*pcVar3 == '\0') {
    iVar5 = __stack_chk_guard;
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"Hid Activating...   please wait");
    }
    __dest = (void *)CsrPmemAlloc();
    memcpy(__dest,&DAT_00301d6c,0x102);
    __dest_00 = (void *)CsrPmemAlloc(0x46);
    memcpy(__dest_00,&DAT_00301b34,0x46);
    __s = (void *)CsrPmemAlloc(0x30);
    puVar2 = memset(__s,0,0x30);
    iVar4 = __stack_chk_guard;
    uVar1 = *(undefined2 *)(pcVar3 + 8);
    puVar2[0x14] = 0x102;
    puVar2[0x10] = 0x46;
    puVar2[1] = uVar1;
    *(void **)(puVar2 + 0x12) = __dest_00;
    *(void **)(puVar2 + 0x16) = __dest;
    puVar2[10] = 0xffff;
    *puVar2 = 0;
    *(undefined4 *)(puVar2 + 0xc) = 0;
    *(undefined1 *)(puVar2 + 0xe) = 0;
    puVar2[0xf] = 0;
    if (iVar5 == iVar4) {
      CsrSchedMessagePut(CSR_BT_HIDD_IFACEQUEUE,0x120,puVar2);
      return;
    }
  }
  else {
    iVar5 = __stack_chk_guard;
    iVar4 = ap_is_log_enable();
    if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 1)) {
      if (iVar5 == __stack_chk_guard) {
        return;
      }
    }
    else if (iVar5 == __stack_chk_guard) {
      __android_log_print(6,&DAT_002fd634,"hidd already actived");
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
