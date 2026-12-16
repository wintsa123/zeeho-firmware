// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008564c、software_udf、FUN_00098c8e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008603c
// 地址：0x8603c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0008603c(int param_1)

{
  code *pcVar1;
  int iVar2;

  if (param_1 == 0) {
    return;
  }
  if ((int)(*(uint *)(param_1 + -4) << 0x1f) < 0) {
    FUN_0008564c();
    return;
  }
  iVar2 = *(int *)(param_1 + -8);
  if (iVar2 << 0x1f < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x8605a);
    (*pcVar1)();
  }
  FUN_00098c8e((param_1 + -8) - iVar2,(*(uint *)(param_1 + -4) & 0xfffffffe) + iVar2);
  return;
}
