// 功能：把 16 位数组填充为指定值，支持 SIMD 8 元素块和尾部处理。
// 名称：WebRtcSpl_MemSetW16
// 地址：0x8e6e0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_MemSetW16(undefined8 *param_1,undefined2 param_2,uint param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  uint uVar3;
  bool bVar4;

  if ((int)param_3 < 1) {
    return;
  }
  if (7 < (int)param_3) {
    uVar1 = CONCAT44(CONCAT22(param_2,param_2),CONCAT22(param_2,param_2));
    puVar2 = param_1;
    do {
      *puVar2 = uVar1;
      puVar2[1] = uVar1;
      puVar2 = puVar2 + 2;
    } while (puVar2 != param_1 + (param_3 >> 3) * 2);
    uVar3 = param_3 & 0xfffffff8;
    bVar4 = param_3 == uVar3;
    param_3 = param_3 - uVar3;
    param_1 = (undefined8 *)((int)param_1 + uVar3 * 2);
    if (bVar4) {
      return;
    }
  }
  *(undefined2 *)param_1 = param_2;
  if ((((param_3 != 1) && (*(undefined2 *)((int)param_1 + 2) = param_2, param_3 != 2)) &&
      (*(undefined2 *)((int)param_1 + 4) = param_2, param_3 != 3)) &&
     ((*(undefined2 *)((int)param_1 + 6) = param_2, param_3 != 4 &&
      (*(undefined2 *)(param_1 + 1) = param_2, param_3 != 5)))) {
    *(undefined2 *)((int)param_1 + 10) = param_2;
    if (param_3 != 6) {
      *(undefined2 *)((int)param_1 + 0xc) = param_2;
    }
  }
  return;
}
