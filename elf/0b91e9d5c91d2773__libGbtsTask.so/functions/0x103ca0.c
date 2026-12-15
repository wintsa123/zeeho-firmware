// 功能：实现 hidd_unplug：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、CsrSchedMessagePut，使用字符串 "%s, Hid Init fail"，并访问全局量 DAT_0047a838，根据条件分支处理。
// 名称：hidd_unplug
// 地址：0x103ca0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hidd_unplug(void)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined2 *puVar5;
  bool bVar6;
  ulonglong uVar7;
  ulonglong uVar8;

  puVar5 = __stack_chk_guard;
  if (DAT_0047a838 == 0) {
    uVar7 = ap_is_log_enable();
    uVar8 = uVar7 & 0xffffffff00000000;
    if (((int)uVar7 == 0) || (uVar8 = get_log_level(), (int)uVar8 < 1)) {
      if (puVar5 == __stack_chk_guard) {
        return;
      }
    }
    else if (puVar5 == __stack_chk_guard) {
      __android_log_print(6,&DAT_002fd634,"%s, Hid Init fail","hidd_unplug");
      return;
    }
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s","hidd_unplug");
    }
    puVar3 = (undefined2 *)CsrPmemAlloc(0xc);
    puVar1 = __stack_chk_guard;
    *puVar3 = 4;
    bVar6 = puVar5 == puVar1;
    uVar4 = *(undefined4 *)(DAT_0047a838 + 0x1c);
    uVar8 = *(ulonglong *)(DAT_0047a838 + 0x18);
    *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(DAT_0047a838 + 0x18);
    *(undefined4 *)(puVar3 + 4) = uVar4;
    puVar5 = puVar3;
    if (bVar6) {
      CsrSchedMessagePut(CSR_BT_HIDD_IFACEQUEUE,0x120);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail((int)uVar8,(int)(uVar8 >> 0x20),puVar5);
}
