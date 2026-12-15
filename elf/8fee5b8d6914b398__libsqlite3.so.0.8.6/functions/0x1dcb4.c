// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c430、FUN_00018c78、FUN_0001d574，操作全局量 LAB_0001dcfc，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001dcb4
// 地址：0x1dcb4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0001dcb4(int param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_2 + 0x10);
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_2 + 0xc);
    puVar1 = (undefined1 *)FUN_0001c430(*(ushort *)(param_2 + 0x34) + 1,0);
    *(undefined1 **)(param_2 + 0x10) = puVar1;
    if (puVar1 != (undefined1 *)0x0) {
      if (*(short *)(param_2 + 0x34) != 0) {
        iVar2 = 0;
LAB_0001dcfc:
        do {
          iVar4 = iVar2;
          iVar2 = (int)*(short *)(*(int *)(param_2 + 4) + iVar4 * 2);
          if (iVar2 < 0) {
            if (iVar2 == -1) {
              *(undefined1 *)(*(int *)(param_2 + 0x10) + iVar4) = 0x44;
              iVar2 = iVar4 + 1;
              if ((int)(uint)*(ushort *)(param_2 + 0x34) <= iVar4 + 1) break;
              goto LAB_0001dcfc;
            }
            iVar2 = FUN_00018c78(*(undefined4 *)
                                  (*(int *)(*(int *)(param_2 + 0x28) + 4) + iVar4 * 0x14));
            if (iVar2 == 0) {
              iVar2 = 0x41;
            }
            *(char *)(*(int *)(param_2 + 0x10) + iVar4) = (char)iVar2;
          }
          else {
            *(undefined1 *)(*(int *)(param_2 + 0x10) + iVar4) =
                 *(undefined1 *)(*(int *)(iVar3 + 4) + iVar2 * 0x10 + 0xd);
          }
          iVar2 = iVar4 + 1;
        } while (iVar4 + 1 < (int)(uint)*(ushort *)(param_2 + 0x34));
        puVar1 = (undefined1 *)(iVar4 + 1 + *(int *)(param_2 + 0x10));
      }
      *puVar1 = 0;
      return *(int *)(param_2 + 0x10);
    }
    iVar3 = 0;
    if ((*(uint *)(param_1 + 0x44) & 0xffff00) == 0) {
      FUN_0001d574(param_1);
    }
  }
  return iVar3;
}
