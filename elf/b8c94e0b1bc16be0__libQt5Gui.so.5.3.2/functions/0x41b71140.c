// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b71140
// 地址：0x41b71140
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b71140(int param_1,short *param_2,int param_3)

{
  byte bVar1;
  byte *__s;
  byte *pbVar2;
  int iVar3;
  uint __n;
  int extraout_r2;
  int iVar4;
  int iVar5;

  iVar3 = param_3;
  do {
    if (param_1 < 1) {
      return;
    }
    iVar5 = *(int *)(param_3 + 0x3f4);
    bVar1 = *(byte *)(param_2 + 3);
    if (-1 < iVar5) {
      iVar3 = *(int *)(param_3 + 0x3ec);
    }
    iVar4 = *(int *)(param_3 + 0x3f8) - iVar5 * param_2[2];
    if (-1 < iVar5) {
      iVar3 = iVar3 + -1;
      iVar4 = iVar5 * iVar3 + iVar4;
    }
    if (bVar1 != 0) {
      __n = (uint)(ushort)param_2[1];
      __s = (byte *)(*param_2 + iVar4);
      if (__n < 8) {
        iVar3 = __n - 1;
        pbVar2 = __s;
        switch(__n) {
        case 7:
          pbVar2 = __s + 1;
          *__s = bVar1;
        case 6:
          __s = pbVar2 + 1;
          *pbVar2 = bVar1;
        case 5:
          pbVar2 = __s + 1;
          *__s = bVar1;
        case 4:
          __s = pbVar2 + 1;
          *pbVar2 = bVar1;
        case 3:
          pbVar2 = __s + 1;
          *__s = bVar1;
        case 2:
          __s = pbVar2 + 1;
          *pbVar2 = bVar1;
        case 1:
          *__s = bVar1;
        }
      }
      else {
        memset(__s,(uint)bVar1,__n);
        iVar3 = extraout_r2;
      }
    }
    param_1 = param_1 + -1;
    param_2 = param_2 + 4;
  } while( true );
}
