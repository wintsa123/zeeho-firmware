// 功能：实现 CsrBtHidhAppInit：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、Nvs_Init，使用字符串 "CsrBtHidhAppInit"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtHidhAppInit
// 地址：0x100cb8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhAppInit(undefined4 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined2 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;

  iVar2 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"CsrBtHidhAppInit");
  }
  puVar4 = (undefined1 *)CsrPmemAlloc(0x6c);
  *param_1 = puVar4;
  puVar4[8] = 0xff;
  *puVar4 = 0;
  puVar4[0xe] = 1;
  puVar4[9] = 0;
  puVar4[0xd] = 0;
  puVar4[0xb] = 0;
  puVar4[0xc] = 0;
  puVar4[0x62] = 0;
  puVar4[99] = 0;
  puVar6 = puVar4;
  do {
    *(undefined4 *)(puVar6 + 0x10) = 0;
    puVar7 = puVar6 + 8;
    *(undefined2 *)(puVar6 + 0x16) = 0;
    puVar6[0x14] = 0;
    puVar6 = puVar7;
  } while (puVar7 != puVar4 + 0x50);
  *(undefined4 *)(puVar4 + 100) = 0;
  hidhAppInstData = puVar4;
  Nvs_Init();
  *(undefined2 *)(puVar4 + 0x60) = CSR_BT_HIDH_APP_IFACEQUEUE;
  puVar5 = (undefined2 *)CsrPmemAlloc(6);
  *(undefined1 *)(puVar5 + 1) = 0xff;
  uVar1 = *(undefined2 *)(puVar4 + 0x60);
  *puVar5 = 0xc;
  puVar5[2] = uVar1;
  CsrSchedMessagePut(CSR_BT_HIDH_IFACEQUEUE,0x11f,puVar5);
  *puVar4 = 6;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
