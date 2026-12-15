// 功能：实现 CsrBtHfAppInit：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、initInstanceData、CsrBtHfBuildLocalHfIndicatorList、CsrSchedMessagePut、ap_is_log_enable，使用字符串 "::hfp activate req HF_Num=%d,HS_Num=%d,%d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtHfAppInit
// 地址：0x121588
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfAppInit(int *param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined4 uVar8;

  iVar3 = __stack_chk_guard;
  iVar4 = CsrPmemAlloc(0xf5c);
  *param_1 = iVar4;
  hfAppInstData = iVar4;
  initInstanceData();
  *(undefined4 *)(iVar4 + 0xc20) = 0;
  *(undefined2 *)(iVar4 + 0xc26) = 0;
  *(undefined1 *)(iVar4 + 0xc24) = 0;
  *(undefined1 *)(iVar4 + 0xb84) = 0;
  uVar5 = CsrBtHfBuildLocalHfIndicatorList(iVar4);
  puVar6 = (undefined2 *)CsrPmemAlloc(0x1c);
  uVar2 = *(undefined2 *)(iVar4 + 0xc12);
  *puVar6 = 0;
  puVar6[1] = uVar2;
  uVar8 = *(undefined4 *)(iVar4 + (uint)*(byte *)(iVar4 + 0xb16) * 0x3b0 + 0x18);
  *(undefined4 *)(puVar6 + 6) = 0;
  *(undefined4 *)(puVar6 + 4) = uVar8;
  *(undefined1 *)(puVar6 + 2) = *(undefined1 *)(iVar4 + 0xf4b);
  *(undefined1 *)((int)puVar6 + 5) = *(undefined1 *)(iVar4 + 0xf4c);
  uVar1 = *(undefined1 *)(iVar4 + 0xf4d);
  *(undefined1 *)(puVar6 + 8) = 5;
  puVar6[0xc] = 2;
  *(undefined4 *)(puVar6 + 10) = uVar5;
  *(undefined1 *)(puVar6 + 3) = uVar1;
  CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e,puVar6);
  iVar7 = ap_is_log_enable();
  if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
    __android_log_print(4,&DAT_002fd634,"::hfp activate req HF_Num=%d,HS_Num=%d,%d",
                        *(undefined1 *)(iVar4 + 0xf4b),*(undefined1 *)(iVar4 + 0xf4c),
                        *(undefined1 *)(iVar4 + 0xf4d));
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
