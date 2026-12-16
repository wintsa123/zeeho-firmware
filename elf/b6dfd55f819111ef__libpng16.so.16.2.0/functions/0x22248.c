// 功能：实现 png_set_IHDR：设置、写入或发送数据；调用 FUN_00015864，操作全局量 LAB_00022294，根据条件分支处理，读写参数对象字段。
// 名称：png_set_IHDR
// 地址：0x22248
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_set_IHDR(int param_1,uint *param_2,uint param_3,uint param_4,undefined1 param_5,
                 undefined1 param_6,undefined1 param_7,undefined1 param_8,undefined1 param_9)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;

  if (param_1 == 0) {
    return;
  }
  if (param_2 == (uint *)0x0) {
    return;
  }
  *(undefined1 *)((int)param_2 + 0x19) = param_6;
  *(undefined1 *)((int)param_2 + 0x1a) = param_8;
  *(undefined1 *)((int)param_2 + 0x1b) = param_9;
  *(undefined1 *)(param_2 + 7) = param_7;
  *param_2 = param_3;
  param_2[1] = param_4;
  *(undefined1 *)(param_2 + 6) = param_5;
  FUN_00015864(param_1,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  uVar4 = (uint)*(byte *)((int)param_2 + 0x19);
  if (uVar4 == 3) {
    cVar3 = '\x01';
  }
  else {
    if ((int)(uVar4 << 0x1e) < 0) {
      uVar2 = 3;
    }
    else {
      uVar2 = 1;
    }
    *(undefined1 *)((int)param_2 + 0x1d) = uVar2;
    if (-1 < (int)(uVar4 << 0x1d)) goto LAB_00022294;
    cVar3 = *(char *)((int)param_2 + 0x1d) + '\x01';
  }
  *(char *)((int)param_2 + 0x1d) = cVar3;
LAB_00022294:
  bVar1 = *(char *)((int)param_2 + 0x1d) * (char)param_2[6];
  *(byte *)((int)param_2 + 0x1e) = bVar1;
  if (param_3 < 0x1fffff8f) {
    if (bVar1 < 8) {
      param_3 = bVar1 * param_3 + 7 >> 3;
    }
    else {
      param_3 = (bVar1 >> 3) * param_3;
    }
    param_2[3] = param_3;
  }
  else {
    param_2[3] = 0;
  }
  return;
}
