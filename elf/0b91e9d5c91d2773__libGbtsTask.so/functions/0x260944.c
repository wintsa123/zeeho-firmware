// 功能：实现 Send_DM_HCI_Remote_Name_Cfm：设置、写入或发送数据；调用 CsrPmemAlloc、memset、__stack_chk_fail、DM_SendMessageAMphandle，根据条件分支处理，读写参数对象字段。
// 名称：Send_DM_HCI_Remote_Name_Cfm
// 地址：0x260944
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void Send_DM_HCI_Remote_Name_Cfm(undefined1 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x30);
  puVar2 = memset(__s,0,0x30);
  *(undefined1 *)(puVar2 + 2) = param_1;
  *puVar2 = 0x349;
  uVar3 = param_2[1];
  *(undefined4 *)(puVar2 + 4) = *param_2;
  *(undefined4 *)(puVar2 + 6) = uVar3;
  if (param_3 != (undefined4 *)0x0) {
    uVar5 = param_3[1];
    uVar3 = param_3[2];
    uVar4 = param_3[3];
    *(undefined4 *)(puVar2 + 8) = *param_3;
    *(undefined4 *)(puVar2 + 10) = uVar5;
    *(undefined4 *)(puVar2 + 0xc) = uVar3;
    *(undefined4 *)(puVar2 + 0xe) = uVar4;
    uVar5 = param_3[5];
    uVar3 = param_3[6];
    uVar4 = param_3[7];
    *(undefined4 *)(puVar2 + 0x10) = param_3[4];
    *(undefined4 *)(puVar2 + 0x12) = uVar5;
    *(undefined4 *)(puVar2 + 0x14) = uVar3;
    *(undefined4 *)(puVar2 + 0x16) = uVar4;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  DM_SendMessageAMphandle(puVar2);
  return;
}
