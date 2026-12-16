// 功能：实现 Send_SDC_opensearch_Cfm：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、__stack_chk_fail，使用字符串 "%s result:0x%x"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：Send_SDC_opensearch_Cfm
// 地址：0x257388
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void Send_SDC_opensearch_Cfm(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s result:0x%x","Send_SDC_opensearch_Cfm",param_2);
  }
  puVar3 = (undefined2 *)CsrPmemAlloc(8);
  *(undefined1 *)((int)puVar3 + 3) = 0;
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(puVar3 + 2) = 0;
  *(undefined1 *)((int)puVar3 + 5) = 0;
  *(undefined1 *)(puVar3 + 3) = 0;
  *(undefined1 *)((int)puVar3 + 7) = 0;
  puVar3[1] = (short)param_1;
  puVar3[3] = (short)param_2;
  *puVar3 = 0x743;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_1,7,puVar3);
  return;
}
