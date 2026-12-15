// 功能：实现 AvrcpImagingGetImageCfmSend：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：AvrcpImagingGetImageCfmSend
// 地址：0x173434
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void AvrcpImagingGetImageCfmSend
               (undefined1 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
               undefined2 param_5,undefined2 param_6,undefined4 param_7,undefined2 param_8)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x14);
  *(undefined1 *)(puVar3 + 1) = param_1;
  iVar2 = __stack_chk_guard;
  puVar3[3] = param_6;
  puVar3[2] = param_5;
  *(undefined4 *)(puVar3 + 6) = param_7;
  puVar3[4] = param_8;
  puVar3[8] = param_3;
  puVar3[9] = param_4;
  *puVar3 = 0x8003;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_2,0x138,puVar3);
  return;
}
