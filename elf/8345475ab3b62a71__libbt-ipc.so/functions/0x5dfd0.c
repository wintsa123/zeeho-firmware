// 功能：按参数分派 L2CAP 数据分段：完整包校验长度后回调、首片缓存并累计、续片拼接并在收齐后上报。
// 名称：FUN_0005dfd0
// 地址：0x5dfd0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0005dfd0(int param_1,undefined4 param_2,void *param_3,uint param_4)

{
  uint uVar1;

  switch(param_2) {
  case 0:
    if (param_4 <= *(ushort *)(param_1 + 0x2e)) {
                    /* WARNING: Could not recover jumptable at 0x0005e048. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0xc))(7,*(undefined2 *)(param_1 + 8),param_3,param_4);
      return;
    }
    break;
  case 1:
    uVar1 = little_endian_read_16(param_3,0);
    if (uVar1 <= *(ushort *)(param_1 + 0x2e)) {
      *(short *)(param_1 + 0x8e) = (short)uVar1;
      memcpy(*(void **)(param_1 + 0x90),(void *)((int)param_3 + 2),param_4 - 2 & 0xffff);
      *(short *)(param_1 + 0x8c) = (short)(param_4 - 2);
    }
    break;
  case 2:
    if ((int)(*(ushort *)(param_1 + 0x8c) + param_4) <= (int)(uint)*(ushort *)(param_1 + 0x2e)) {
      memcpy((void *)(*(int *)(param_1 + 0x90) + (uint)*(ushort *)(param_1 + 0x8c)),param_3,param_4)
      ;
      param_4 = param_4 + *(ushort *)(param_1 + 0x8c);
      *(short *)(param_1 + 0x8c) = (short)param_4;
      if ((uint)*(ushort *)(param_1 + 0x8e) == (param_4 & 0xffff)) {
        (**(code **)(param_1 + 0xc))(7,*(undefined2 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x90))
        ;
        *(undefined2 *)(param_1 + 0x8c) = 0;
        return;
      }
    }
    break;
  case 3:
    if ((int)(*(ushort *)(param_1 + 0x8c) + param_4) <= (int)(uint)*(ushort *)(param_1 + 0x2e)) {
      memcpy((void *)(*(int *)(param_1 + 0x90) + (uint)*(ushort *)(param_1 + 0x8c)),param_3,param_4)
      ;
      *(short *)(param_1 + 0x8c) = *(short *)(param_1 + 0x8c) + (short)param_4;
      return;
    }
  }
  return;
}
