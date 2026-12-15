// 功能：向结构化容器尾部追加一个 QRinput 段（要求输入非微 QR），返回新的段数或 -1。
// 名称：QRinput_Struct_appendInput
// 地址：0x41ea9718
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

int QRinput_Struct_appendInput(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(param_2 + 0x10) == 0) {
    piVar1 = malloc(8);
    if (piVar1 != (int *)0x0) {
      iVar3 = param_1[3];
      *piVar1 = param_2;
      piVar1[1] = 0;
      iVar2 = *param_1;
      *param_1 = iVar2 + 1;
      if (iVar3 == 0) {
        param_1[2] = (int)piVar1;
      }
      else {
        *(int **)(iVar3 + 4) = piVar1;
      }
      param_1[3] = (int)piVar1;
      return iVar2 + 1;
    }
  }
  else {
    piVar1 = __errno_location();
    *piVar1 = 0x16;
  }
  return -1;
}
