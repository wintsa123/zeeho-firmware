// 功能：实现 CsrBtGattDiscoverCharacDescriptorsIndExSend：设置、写入或发送数据；调用 CsrPmemAlloc、ap_is_log_enable、get_log_level、__android_log_print、memcpy，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtGattDiscoverCharacDescriptorsIndExSend
// 地址：0x2e154c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattDiscoverCharacDescriptorsIndExSend
               (int param_1,undefined2 param_2,undefined2 param_3,size_t param_4,void *param_5)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  void *__dest;
  undefined4 uVar5;

  iVar2 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x18);
  uVar1 = *(ushort *)(param_1 + 10);
  uVar5 = *(undefined4 *)(param_1 + 0xc);
  *(undefined1 *)(param_1 + 0x14) = 3;
  *puVar3 = 0x8015;
  *(undefined4 *)(puVar3 + 2) = uVar5;
  puVar3[6] = param_2;
  *(uint *)(puVar3 + 4) = (uint)uVar1 << 0x10;
  puVar3[7] = param_3;
  *(undefined4 *)(puVar3 + 8) = 0;
  *(undefined1 *)(puVar3 + 10) = 0;
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,&DAT_002fd634,"%s","CsrBtGattDiscoverCharacDescriptorsIndExSend");
  }
  if (param_4 != 0) {
    __dest = (void *)CsrPmemAlloc(param_4);
    *(void **)(puVar3 + 8) = __dest;
    if (__dest == (void *)0x0) {
      iVar4 = ap_is_log_enable();
      if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 2)) {
        if (iVar2 == __stack_chk_guard) {
          return;
        }
      }
      else if (iVar2 == __stack_chk_guard) {
        __android_log_print(4,&DAT_002fd634,"err:read config malloc fail");
        return;
      }
      goto LAB_002e161e;
    }
    memcpy(__dest,param_5,param_4);
    *(char *)(puVar3 + 10) = (char)param_4;
  }
  if (iVar2 == __stack_chk_guard) {
    CsrBtGattMessagePut(*(undefined2 *)(param_1 + 0xc),puVar3);
    return;
  }
LAB_002e161e:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
