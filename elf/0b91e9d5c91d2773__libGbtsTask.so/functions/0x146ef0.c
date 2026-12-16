// 功能：实现 CsrBtOppsAppInit：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、sprintf、CsrSchedMessagePut、ap_is_log_enable，使用字符串 "%s%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtOppsAppInit
// 地址：0x146ef0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtOppsAppInit(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 *puVar6;

  iVar3 = __stack_chk_guard;
  gPInstOpps = CsrPmemAlloc(0x488);
  *param_1 = gPInstOpps;
  puVar6 = (undefined2 *)*param_1;
  *(undefined1 *)(puVar6 + 0x243) = 1;
  *(undefined1 *)(puVar6 + 4) = 4;
  *(undefined4 *)(puVar6 + 0x54) = 0;
  *(undefined4 *)(puVar6 + 0x58) = 0;
  *(undefined1 *)(puVar6 + 0x234) = 0;
  *(undefined1 *)(puVar6 + 0x235) = 0;
  *(undefined1 *)((int)puVar6 + 0x471) = 0;
  *(undefined4 *)(puVar6 + 0x23a) = 0;
  *(undefined4 *)(puVar6 + 0x23c) = 0;
  *(undefined1 *)(puVar6 + 0x238) = 0;
  puVar6[0x242] = 0;
  memset((char *)((int)puVar6 + 0x25),0,0x80);
  sprintf((char *)((int)puVar6 + 0x25),"%s%s","/data/goc//","own_card.vcf");
  puVar6[0xa2] = 0xffff;
  *puVar6 = CSR_BT_OPPS_APP_IFACEQUEUE;
  puVar4 = (undefined2 *)CsrPmemAlloc(0xc);
  uVar1 = *puVar6;
  uVar2 = puVar6[0xa2];
  puVar4[3] = 0xff00;
  puVar4[1] = uVar1;
  puVar4[2] = uVar2;
  *puVar4 = 0;
  puVar4[4] = 0;
  *(undefined1 *)(puVar4 + 5) = *(undefined1 *)(puVar6 + 0x234);
  CsrSchedMessagePut(CSR_BT_OPS_IFACEQUEUE,0x106,puVar4);
  iVar5 = ap_is_log_enable();
  if ((iVar5 == 0) || (iVar5 = get_log_level(), iVar5 < 2)) {
    if (iVar3 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar3 == __stack_chk_guard) {
    __android_log_print(4,&DAT_002fd634,"opps init suc");
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
