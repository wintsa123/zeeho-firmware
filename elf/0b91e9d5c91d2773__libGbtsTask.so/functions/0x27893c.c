// 功能：实现 att_pkt_write：设置、写入或发送数据；调用 memcpy、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：att_pkt_write
// 地址：0x27893c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_pkt_write(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  int iVar2;
  void *__dest;
  int iVar3;

  iVar1 = __stack_chk_guard;
  __dest = *(void **)(param_1 + 0x30);
  if ((int)((*(int *)(param_1 + 0x2c) - (int)__dest) + (uint)*(ushort *)(param_1 + 8)) <
      (int)param_3) {
    param_3 = (uint)*(ushort *)(param_1 + 8) - ((int)__dest - *(int *)(param_1 + 0x2c)) & 0xffff;
  }
  memcpy(__dest,param_2,param_3);
  iVar2 = __stack_chk_guard;
  iVar3 = param_3 + *(int *)(param_1 + 0x30);
  *(int *)(param_1 + 0x30) = iVar3;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail((uint)*(ushort *)(param_1 + 8) - (iVar3 - *(int *)(param_1 + 0x2c)) & 0xffff);
  }
  return;
}
