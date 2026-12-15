// 功能：实现 CsrBtGattDiscoverServicesIndSend：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、memset，使用字符串 "CsrBtGattDiscoverServicesIndSend"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtGattDiscoverServicesIndSend
// 地址：0x2e1390
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattDiscoverServicesIndSend
               (int param_1,undefined4 param_2,undefined4 param_3,size_t param_4,void *param_5)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;

  iVar2 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,0x31f3a8,"CsrBtGattDiscoverServicesIndSend",param_2,param_3)
    ;
  }
  if (param_4 == 0x10 || param_4 == 2) {
    puVar4 = (undefined2 *)CsrPmemAlloc(0x24);
    uVar1 = *(ushort *)(param_1 + 10);
    uVar5 = *(undefined4 *)(param_1 + 0xc);
    *(undefined1 *)(param_1 + 0x14) = 3;
    *puVar4 = 0x8011;
    *(undefined4 *)(puVar4 + 2) = uVar5;
    *(uint *)(puVar4 + 4) = (uint)uVar1 << 0x10;
    puVar4[6] = (short)param_2;
    puVar4[7] = (short)param_3;
    *(char *)(puVar4 + 8) = (char)param_4;
    memset((void *)((int)puVar4 + 0x11),0,0x10);
    memcpy((void *)((int)puVar4 + 0x11),param_5,param_4);
    if (iVar2 == __stack_chk_guard) {
      CsrBtGattMessagePut(*(undefined2 *)(param_1 + 0xc),puVar4);
      return;
    }
  }
  else if (iVar2 == __stack_chk_guard) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
