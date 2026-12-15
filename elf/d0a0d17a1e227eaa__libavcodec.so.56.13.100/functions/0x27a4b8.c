// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_pix_fmt_desc_get，操作全局量 LAB_0027a530，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0027a4b8
// 地址：0x27a4b8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0027a4b8(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_40;
  int iStack_3c;
  int iStack_38;
  undefined4 local_34;
  undefined4 local_30;
  int iStack_2c;
  undefined4 local_28;
  int iStack_24;

  iVar1 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x8c));
  if (param_6 == 3) {
    iVar2 = *(int *)(param_1 + 0x7c) - param_4;
    if (param_5 <= iVar2) {
      iVar2 = param_5;
    }
  }
  else {
    iVar3 = param_4 * 2;
    iVar2 = *(int *)(param_1 + 0x7c) + param_4 * -2;
    if (param_5 * 2 <= iVar2) {
      iVar2 = param_5 * 2;
    }
    param_4 = iVar3;
    if ((param_7 != 0) && (-1 < *(int *)(param_1 + 0x120) << 0x1e)) {
      return;
    }
  }
  if (*(code **)(param_1 + 0x94) == (code *)0x0) {
    return;
  }
  if (*(int *)(param_2 + 0x58) == 3) {
    if ((param_6 == 3) && (*(int *)(param_1 + 0x30) != 0x18)) {
      iStack_3c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      iStack_38 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_40 = 0;
      iStack_24 = iStack_3c;
      goto LAB_0027a530;
    }
  }
  else if (((param_8 == 0) && (-1 < *(int *)(param_1 + 0x120) << 0x1f)) &&
          (param_2 = param_3, param_3 == 0)) {
    return;
  }
  iStack_3c = *(int *)(param_2 + 0x24) * (param_4 >> *(sbyte *)(iVar1 + 6));
  local_40 = param_4 * *(int *)(param_2 + 0x20);
  local_34 = 0;
  iStack_24 = 0;
  iStack_38 = iStack_3c;
LAB_0027a530:
  local_28 = 0;
  local_30 = 0;
  iStack_2c = iStack_24;
  (**(code **)(param_1 + 0x94))(param_1,param_2,&local_40,param_4,param_6,iVar2);
  return;
}
