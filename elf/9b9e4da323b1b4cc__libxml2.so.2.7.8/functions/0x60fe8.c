// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00059d38、FUN_00060a0e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00060fe8
// 地址：0x60fe8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00060fe8(undefined4 *param_1)

{
  char cVar1;
  char *pcVar2;

  while( true ) {
    pcVar2 = (char *)*param_1;
    cVar1 = *pcVar2;
    if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
    *param_1 = pcVar2 + 1;
  }
  if (cVar1 == '/') {
    if (pcVar2[1] == '/') {
      pcVar2 = pcVar2 + 2;
      while( true ) {
        *param_1 = pcVar2;
        cVar1 = *(char *)*param_1;
        if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
        pcVar2 = (char *)*param_1 + 1;
      }
      FUN_00059d38(param_1[8],*(undefined4 *)(param_1[8] + 0xc),0xffffffff,0xb,6,1,0,0,0);
    }
    else {
      do {
        do {
          *param_1 = pcVar2 + 1;
          pcVar2 = (char *)*param_1;
          cVar1 = *pcVar2;
        } while (cVar1 == ' ');
      } while (((byte)(cVar1 - 9U) < 2) || (cVar1 == '\r'));
    }
  }
  FUN_00060a0e(param_1);
  if (param_1[2] == 0) {
    while( true ) {
      cVar1 = *(char *)*param_1;
      if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
      *param_1 = (char *)*param_1 + 1;
    }
    while (pcVar2 = (char *)*param_1, *pcVar2 == '/') {
      if (pcVar2[1] == '/') {
        pcVar2 = pcVar2 + 2;
        while( true ) {
          *param_1 = pcVar2;
          cVar1 = *(char *)*param_1;
          if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
          pcVar2 = (char *)*param_1 + 1;
        }
        FUN_00059d38(param_1[8],*(undefined4 *)(param_1[8] + 0xc),0xffffffff,0xb,6,1,0,0,0);
      }
      else {
        do {
          do {
            *param_1 = pcVar2 + 1;
            pcVar2 = (char *)*param_1;
            cVar1 = *pcVar2;
          } while (cVar1 == ' ');
        } while (((byte)(cVar1 - 9U) < 2) || (cVar1 == '\r'));
      }
      FUN_00060a0e(param_1);
      while( true ) {
        cVar1 = *(char *)*param_1;
        if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
        *param_1 = (char *)*param_1 + 1;
      }
    }
  }
  return;
}
