// 功能：实现 png_set_unknown_chunk_location：设置、写入或发送数据；调用 FUN_42057d44、FUN_42064914，使用字符串 "invalid unknown chunk location"，根据条件分支处理，读写参数对象字段。
// 名称：png_set_unknown_chunk_location
// 地址：0x420659ec
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_unknown_chunk_location(int param_1,int param_2,uint param_3,uint param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;

  uVar2 = ~param_3 >> 0x1f;
  if (param_2 == 0) {
    uVar2 = 0;
  }
  if (param_1 == 0) {
    uVar2 = 0;
  }
  if ((uVar2 == 0) || (*(int *)(param_2 + 0xfc) <= (int)param_3)) {
    return;
  }
  if ((param_4 & 0xb) == 0) {
    FUN_42057d44(param_1,"invalid unknown chunk location");
    if ((param_4 & 4) == 0) {
      param_4 = 1;
    }
    else {
      param_4 = 8;
    }
  }
  iVar3 = *(int *)(param_2 + 0xf8);
  uVar1 = FUN_42064914(param_1,param_4);
  *(undefined1 *)(param_3 * 0x14 + iVar3 + 0x10) = uVar1;
  return;
}
