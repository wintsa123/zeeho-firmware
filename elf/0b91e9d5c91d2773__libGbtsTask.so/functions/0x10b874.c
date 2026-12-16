// 功能：实现 CsrBtAvrcpAppCtGetAttributesReqSend：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、__stack_chk_fail，使用字符串 "application close get cover"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtAvrcpAppCtGetAttributesReqSend
// 地址：0x10b874
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpAppCtGetAttributesReqSend
               (int param_1,undefined2 param_2,undefined1 param_3,undefined1 param_4,
               undefined4 *param_5,undefined2 param_6,uint param_7)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  if ((int)((uint)*(ushort *)((uint)*(byte *)(param_1 + 0xc) * 0xac + param_1 + 0xb8) << 0x17) < 0)
  {
    if ((get_cover_art == (code *)0x0) || (iVar2 = (*get_cover_art)(), iVar2 != 0)) {
      iVar2 = ap_is_log_enable();
    }
    else {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        __android_log_print(6,&DAT_002fd634,"application  close get cover");
      }
      param_7 = param_7 & 0xffffff7f;
      iVar2 = ap_is_log_enable();
    }
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"cover art supported");
    }
  }
  else {
    param_7 = param_7 & 0xffffff7f;
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"cover art not supported");
    }
  }
  puVar3 = (undefined2 *)CsrPmemAlloc(0x14);
  *puVar3 = 0x20c;
  iVar2 = __stack_chk_guard;
  puVar3[1] = param_2;
  *(undefined1 *)(puVar3 + 2) = param_3;
  *(undefined1 *)((int)puVar3 + 5) = param_4;
  puVar3[7] = param_6;
  *(uint *)(puVar3 + 8) = param_7;
  uVar4 = param_5[1];
  *(undefined4 *)(puVar3 + 3) = *param_5;
  *(undefined4 *)(puVar3 + 5) = uVar4;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar3);
  return;
}
