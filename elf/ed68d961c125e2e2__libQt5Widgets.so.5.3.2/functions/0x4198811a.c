// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4186dff2、QArrayData::allocate、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4198811a
// 地址：0x4198811a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4198811a(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_4186dff2(*param_2);
  iVar2 = *param_2;
  if (iVar1 == 0) {
    if (*(char *)(iVar2 + 0xb) < '\0') {
      iVar1 = QArrayData::allocate(4,4,*(uint *)(iVar2 + 8) & 0x7fffffff,0);
      *param_1 = iVar1;
      *(byte *)(iVar1 + 0xb) = *(byte *)(iVar1 + 0xb) | 0x80;
    }
    else {
      iVar1 = QArrayData::allocate(4,4,*(undefined4 *)(iVar2 + 4),0);
      *param_1 = iVar1;
    }
    iVar1 = *param_1;
    if ((*(uint *)(iVar1 + 8) & 0x7fffffff) != 0) {
      iVar2 = *param_2;
      memcpy((void *)(*(int *)(iVar1 + 0xc) + iVar1),(void *)(iVar2 + *(int *)(iVar2 + 0xc)),
             *(int *)(iVar2 + 4) << 2);
      *(undefined4 *)(*param_1 + 4) = *(undefined4 *)(*param_2 + 4);
    }
  }
  else {
    *param_1 = iVar2;
  }
  return param_1;
}
