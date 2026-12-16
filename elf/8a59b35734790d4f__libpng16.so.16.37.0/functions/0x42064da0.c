// 功能：实现 png_set_IHDR：设置、写入或发送数据；调用 FUN_42055ad8，根据条件分支处理，读写参数对象字段。
// 名称：png_set_IHDR
// 地址：0x42064da0
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_IHDR(int param_1,int *param_2,int param_3,int param_4,undefined1 param_5,
                 undefined1 param_6,undefined1 param_7,undefined1 param_8,undefined1 param_9)

{
  char cVar1;
  byte bVar2;
  uint uVar3;

  if (param_2 == (int *)0x0 || param_1 == 0) {
    return;
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  *(undefined1 *)(param_2 + 6) = param_5;
  *(undefined1 *)((int)param_2 + 0x1a) = param_8;
  *(undefined1 *)((int)param_2 + 0x1b) = param_9;
  *(undefined1 *)((int)param_2 + 0x19) = param_6;
  *(undefined1 *)(param_2 + 7) = param_7;
  FUN_42055ad8(param_1,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  uVar3 = (uint)*(byte *)((int)param_2 + 0x19);
  if (uVar3 == 3) {
    cVar1 = '\x01';
    *(undefined1 *)((int)param_2 + 0x1d) = 1;
  }
  else {
    if ((int)(uVar3 << 0x1e) < 0) {
      cVar1 = '\x03';
    }
    else {
      cVar1 = '\x01';
    }
    *(char *)((int)param_2 + 0x1d) = cVar1;
    if ((int)(uVar3 << 0x1d) < 0) {
      cVar1 = cVar1 + '\x01';
      *(char *)((int)param_2 + 0x1d) = cVar1;
    }
  }
  bVar2 = (char)param_2[6] * cVar1;
  *(byte *)((int)param_2 + 0x1e) = bVar2;
  if (bVar2 < 8) {
    uVar3 = (uint)bVar2 * param_3 + 7 >> 3;
  }
  else {
    uVar3 = (uint)(bVar2 >> 3) * param_3;
  }
  param_2[3] = uVar3;
  return;
}
