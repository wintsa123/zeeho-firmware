// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000494ec，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_0003e354
// 地址：0x3e354
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0003e354(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;

  switch(param_2) {
  case 1:
    *(undefined4 *)(param_1 + 0x720) = param_3;
    *(undefined4 *)(param_1 + 0x724) = param_4;
    return;
  case 2:
    *(undefined4 *)(param_1 + 0x718) = param_3;
    *(undefined4 *)(param_1 + 0x71c) = param_4;
    *(byte *)(param_1 + 0x7b4) = *(byte *)(param_1 + 0x7b4) & 0xfd;
    return;
  case 3:
    plVar1 = (longlong *)(param_1 + 0x6e0);
    break;
  case 4:
    plVar1 = (longlong *)(param_1 + 0x6e8);
    break;
  case 5:
    plVar1 = (longlong *)(param_1 + 0x6f0);
    break;
  case 6:
    plVar1 = (longlong *)(param_1 + 0x6f8);
    break;
  case 7:
    if ((int)((uint)*(byte *)(param_1 + 0x7b4) << 0x1e) < 0) {
      return;
    }
    plVar1 = (longlong *)(param_1 + 0x700);
    *(byte *)(param_1 + 0x7b4) = *(byte *)(param_1 + 0x7b4) | 2;
    break;
  default:
    goto switchD_0003e366_caseD_8;
  case 9:
    *(undefined4 *)(param_1 + 0x728) = param_3;
    *(undefined4 *)(param_1 + 0x72c) = param_4;
    return;
  case 10:
    uVar3 = FUN_000494ec(param_3,param_4,*(undefined4 *)(param_1 + 0x710),
                         *(undefined4 *)(param_1 + 0x714));
    *(undefined8 *)(param_1 + 0x708) = uVar3;
    return;
  }
  lVar2 = FUN_000494ec(param_3,param_4,*(undefined4 *)(param_1 + 0x718),
                       *(undefined4 *)(param_1 + 0x71c));
  if ((int)((ulonglong)lVar2 >> 0x20) < (int)(uint)((int)lVar2 == 0)) {
    lVar2 = 1;
  }
  *plVar1 = lVar2 + *plVar1;
switchD_0003e366_caseD_8:
  return;
}
