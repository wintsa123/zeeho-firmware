// 功能：QR 数据模块扫描器：按当前坐标与方向沿两列之字形推进，跳过值>=0x80 的功能模块，返回下一个可写数据模块的线性索引并更新坐标/方向状态，结束返回0。
// 名称：FUN_0017a0b8
// 地址：0x17a0b8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

int FUN_0017a0b8(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = *param_1;
  iVar5 = param_1[1];
  do {
    iVar3 = param_1[5];
    iVar1 = param_1[2];
    iVar2 = param_1[3];
    if (iVar3 == -1) {
      param_1[5] = 0;
      return iVar5 + iVar2 * iVar4 + iVar1;
    }
    if (iVar3 == 0) {
      iVar1 = iVar1 + -1;
      iVar3 = 1;
    }
    else {
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + param_1[4];
      iVar3 = iVar3 + -1;
    }
    param_1[5] = iVar3;
    if (param_1[4] < 0) {
      iVar3 = iVar1;
      if (-1 < iVar2) goto LAB_0017a148;
      iVar1 = iVar1 + -2;
      param_1[4] = 1;
      iVar3 = iVar1;
      if (param_1[6] != 0) {
        iVar2 = 0;
        goto LAB_0017a148;
      }
      iVar2 = 0;
      if (iVar1 != 6) goto LAB_0017a148;
      iVar2 = 9;
      iVar1 = 5;
    }
    else {
      if (iVar2 == iVar4) {
        iVar1 = iVar1 + -2;
        param_1[4] = -1;
        if ((param_1[6] == 0) && (iVar1 == 6)) {
          iVar1 = 5;
          iVar2 = iVar4 + -9;
          iVar3 = iVar4 + -9;
          goto LAB_0017a148;
        }
        iVar2 = iVar4 + -1;
      }
      iVar3 = iVar2;
      if (iVar1 < 0) {
        return 0;
      }
LAB_0017a148:
      if (iVar3 < 0) {
        return 0;
      }
    }
    param_1[2] = iVar1;
    param_1[3] = iVar2;
    iVar1 = iVar2 * iVar4 + iVar1;
    if (-1 < *(char *)(iVar5 + iVar1)) {
      return iVar5 + iVar1;
    }
  } while( true );
}
