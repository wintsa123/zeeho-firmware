// 功能：实现 cellAt：处理相关业务逻辑；调用 QTextTable::cellAt、FUN_41b436b0、FUN_41b274d2、FUN_41b44ddc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：cellAt
// 地址：0x41b43ca8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextTable::cellAt(int) const */

int QTextTable::cellAt(int param_1)

{
  uint uVar1;
  int in_r1;
  int iVar2;
  uint in_r2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *local_2c;
  int local_28;
  int iStack_24;
  undefined1 local_20 [4];
  int iStack_1c;

  iVar4 = *(int *)(in_r1 + 4);
  if (*(char *)(iVar4 + 0x70) != '\0') {
    FUN_41b436b0(iVar4);
  }
  if (-1 < (int)in_r2) {
    iVar5 = *(int *)(iVar4 + 0x40) + 0x98;
    uVar1 = FUN_41b274d2(iVar5,*(undefined4 *)(iVar4 + 0x48),0);
    if ((uVar1 < in_r2) &&
       (uVar1 = FUN_41b274d2(iVar5,*(undefined4 *)(iVar4 + 0x4c),0), in_r2 <= uVar1)) {
      iVar2 = *(int *)(iVar4 + 0x5c);
      local_28 = iVar2 + 0x10 + *(int *)(iVar2 + 8) * 4;
      iStack_24 = iVar2 + 0x10 + *(int *)(iVar2 + 0xc) * 4;
      iStack_1c = iVar5;
      FUN_41b44ddc(&local_2c,&local_28,&iStack_24,local_20,0);
      if (local_2c !=
          (undefined4 *)(*(int *)(iVar4 + 0x5c) + 0x10 + *(int *)(*(int *)(iVar4 + 0x5c) + 8) * 4))
      {
        local_2c = local_2c + -1;
      }
      uVar3 = *local_2c;
      *(int *)param_1 = in_r1;
      *(undefined4 *)(param_1 + 4) = uVar3;
      return param_1;
    }
  }
  *(undefined4 *)param_1 = 0;
  return param_1;
}
