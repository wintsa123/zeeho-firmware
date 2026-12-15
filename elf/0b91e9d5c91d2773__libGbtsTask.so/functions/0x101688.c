// 功能：实现 CsrBtHidhAppHandler：处理相关业务逻辑；调用 CsrSchedMessageGet、ap_is_log_enable、get_log_level、__android_log_print、device，使用字符串 " Encryption mode changed to %u for device (%0…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtHidhAppHandler
// 地址：0x101688
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhAppHandler(int *param_1)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  short local_22;
  ushort *local_20;
  int local_1c;

  iVar3 = *param_1;
  local_20 = (ushort *)0x0;
  local_1c = __stack_chk_guard;
  local_22 = 0;
  CsrSchedMessageGet(&local_22,&local_20);
  puVar2 = local_20;
  *(ushort **)(iVar3 + 4) = local_20;
  if (local_22 == 0x102) {
    if (*(char *)(iVar3 + 99) != '\0') {
      if (*local_20 == 0x8004) {
        iVar1 = ap_is_log_enable();
        if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
          __android_log_print(6,&DAT_002fd634,
                              "\nEncryption mode changed to %u for device (%04X:%02X:%06X) with result 0x%02X from supplier 0x%02X\n"
                              ,puVar2[3],puVar2[7],(char)puVar2[6],*(undefined4 *)(puVar2 + 4),
                              puVar2[1],puVar2[2]);
        }
      }
      else {
        iVar1 = ap_is_log_enable();
        if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
          __android_log_print(6,&DAT_002fd634,"Unhandled SC primitive: 0x%04X\n",*puVar2);
        }
      }
      puVar2 = *(ushort **)(iVar3 + 4);
      *(undefined1 *)(iVar3 + 99) = 0;
      goto LAB_001016ce;
    }
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,&DAT_002fd634,"hidh unknown ScPrim");
      puVar2 = *(ushort **)(iVar3 + 4);
      goto LAB_001016ce;
    }
  }
  else {
    if (local_22 == 0x11f) {
      if (1 < *local_20 - 0x800b) {
        handleHidhPrim(iVar3,local_20);
        puVar2 = *(ushort **)(iVar3 + 4);
      }
      goto LAB_001016ce;
    }
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,&DAT_002fd634,"####### unhandled event in A2DP handler %x,\n",local_22);
    }
  }
  puVar2 = *(ushort **)(iVar3 + 4);
LAB_001016ce:
  CsrPmemFree(puVar2);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
