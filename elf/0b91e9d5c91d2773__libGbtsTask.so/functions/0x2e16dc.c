// 功能：实现 CsrBtGattDiscoverCharacDescriptorsIndSend：设置、写入或发送数据；调用 CsrPmemAlloc、ap_is_log_enable、get_log_level、__android_log_print、memset，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtGattDiscoverCharacDescriptorsIndSend
// 地址：0x2e16dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattDiscoverCharacDescriptorsIndSend
               (int param_1,undefined2 param_2,int param_3,undefined4 *param_4)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 uVar5;

  iVar2 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x20);
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,&DAT_002fd634,"%s","CsrBtGattDiscoverCharacDescriptorsIndSend");
  }
  uVar1 = *(ushort *)(param_1 + 10);
  uVar5 = *(undefined4 *)(param_1 + 0xc);
  *(undefined1 *)(param_1 + 0x14) = 3;
  puVar3[0xf] = param_2;
  *(undefined4 *)(puVar3 + 2) = uVar5;
  *puVar3 = 0x8015;
  *(uint *)(puVar3 + 4) = (uint)uVar1 << 0x10;
  if (param_3 == 1) {
    *(undefined1 *)(puVar3 + 6) = 2;
    memset((void *)((int)puVar3 + 0xd),0,0x10);
    *(char *)((int)puVar3 + 0xd) = (char)*param_4;
    *(char *)(puVar3 + 7) = (char)((uint)*param_4 >> 8);
  }
  else {
    *(undefined1 *)(puVar3 + 6) = 0x10;
    *(char *)((int)puVar3 + 0x19) = (char)*param_4;
    *(char *)(puVar3 + 0xd) = (char)((uint)*param_4 >> 8);
    *(char *)((int)puVar3 + 0x1b) = (char)*(undefined2 *)((int)param_4 + 2);
    *(undefined1 *)(puVar3 + 0xe) = *(undefined1 *)((int)param_4 + 3);
    *(char *)((int)puVar3 + 0x15) = (char)param_4[1];
    *(char *)(puVar3 + 0xb) = (char)((uint)param_4[1] >> 8);
    *(char *)((int)puVar3 + 0x17) = (char)*(undefined2 *)((int)param_4 + 6);
    *(undefined1 *)(puVar3 + 0xc) = *(undefined1 *)((int)param_4 + 7);
    *(char *)((int)puVar3 + 0x11) = (char)param_4[2];
    *(char *)(puVar3 + 9) = (char)((uint)param_4[2] >> 8);
    *(char *)((int)puVar3 + 0x13) = (char)*(undefined2 *)((int)param_4 + 10);
    *(undefined1 *)(puVar3 + 10) = *(undefined1 *)((int)param_4 + 0xb);
    *(char *)((int)puVar3 + 0xd) = (char)param_4[3];
    *(char *)(puVar3 + 7) = (char)((uint)param_4[3] >> 8);
    *(char *)((int)puVar3 + 0xf) = (char)*(undefined2 *)((int)param_4 + 0xe);
    *(undefined1 *)(puVar3 + 8) = *(undefined1 *)((int)param_4 + 0xf);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtGattMessagePut(*(undefined2 *)(param_1 + 0xc),puVar3);
  return;
}
