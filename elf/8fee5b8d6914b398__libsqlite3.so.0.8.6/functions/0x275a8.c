// 功能：实现 sqlite3_clear_bindings：清理、释放相关资源或注销对象；调用 sqlite3_mutex_enter、FUN_00026f04、sqlite3_mutex_leave，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：sqlite3_clear_bindings
// 地址：0x275a8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_clear_bindings(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;

  uVar5 = *(undefined4 *)(*param_1 + 0xc);
  sqlite3_mutex_enter(uVar5);
  iVar6 = (int)(short)param_1[4];
  if (0 < iVar6) {
    iVar1 = param_1[0x1d];
    iVar3 = 0;
    do {
      iVar4 = iVar3 * 0x28;
      iVar3 = iVar3 + 1;
      iVar2 = iVar1 + iVar4;
      if (((*(ushort *)(iVar2 + 8) & 0x2460) != 0) || (*(int *)(iVar2 + 0x18) != 0)) {
        FUN_00026f04(iVar2);
        iVar1 = param_1[0x1d];
        iVar6 = (int)(short)param_1[4];
        iVar2 = iVar1 + iVar4;
      }
      *(undefined2 *)(iVar2 + 8) = 1;
    } while (iVar3 < iVar6);
  }
  if (((int)((uint)*(byte *)((int)param_1 + 0x91) << 0x1e) < 0) && (param_1[0x31] != 0)) {
    *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) | 1;
  }
  sqlite3_mutex_leave(uVar5);
  return 0;
}
