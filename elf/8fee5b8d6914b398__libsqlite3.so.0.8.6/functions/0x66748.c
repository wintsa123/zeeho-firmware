// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sqlite3_mprintf、sqlite3_blob_open、sqlite3_blob_reopen、sqlite3_blob_bytes、sqlite3_malloc，使用字符串 "%s_segments"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00066748
// 地址：0x66748
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00066748(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5,
                int *param_6,int *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;

  if (*(int *)(param_1 + 0xf4) == 0) {
    iVar1 = *(int *)(param_1 + 0xf0);
    if (iVar1 == 0) {
      iVar1 = sqlite3_mprintf("%s_segments",*(undefined4 *)(param_1 + 0x14));
      *(int *)(param_1 + 0xf0) = iVar1;
      if (iVar1 == 0) {
        return 7;
      }
    }
    iVar1 = sqlite3_blob_open(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),iVar1,
                              "block",param_3,param_4,0,param_1 + 0xf4);
  }
  else {
    iVar1 = sqlite3_blob_reopen();
  }
  if (iVar1 == 0) {
    iVar2 = sqlite3_blob_bytes(*(undefined4 *)(param_1 + 0xf4));
    *param_6 = iVar2;
    if (param_5 != (int *)0x0) {
      iVar6 = 7;
      iVar3 = sqlite3_malloc(iVar2 + 0x14);
      iVar1 = iVar3;
      if (iVar3 != 0) {
        uVar4 = *(undefined4 *)(param_1 + 0xf4);
        bVar10 = param_7 == (int *)0x0;
        iVar7 = 0;
        if (!bVar10) {
          iVar7 = iVar2 + -0x4000;
        }
        bVar11 = iVar2 != 0x4000;
        bVar8 = iVar7 < 0;
        bVar9 = !bVar10 && SBORROW4(iVar2,0x4000);
        if ((!bVar10 && bVar11) && bVar8 == bVar9) {
          iVar6 = 0x1000;
        }
        if ((!bVar10 && bVar11) && bVar8 == bVar9) {
          iVar2 = iVar6;
        }
        iVar7 = iVar6;
        if ((bVar10 || !bVar11) || bVar8 != bVar9) {
          iVar7 = iVar2;
        }
        if ((!bVar10 && bVar11) && bVar8 == bVar9) {
          *param_7 = iVar7;
        }
        iVar6 = sqlite3_blob_read(uVar4,iVar3,iVar2,0);
        puVar5 = (undefined4 *)(iVar3 + iVar7);
        *puVar5 = 0;
        puVar5[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        puVar5[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar5[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar5[3] = 0;
        puVar5[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        if (iVar6 != 0) {
          iVar1 = 0;
          sqlite3_free(iVar3);
        }
      }
      *param_5 = iVar1;
      return iVar6;
    }
  }
  return iVar1;
}
