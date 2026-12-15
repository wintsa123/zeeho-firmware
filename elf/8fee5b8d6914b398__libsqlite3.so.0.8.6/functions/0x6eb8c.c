// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003c39c、sqlite3_strnicmp、FUN_000175d8、sqlite3_prepare、FUN_0001d574，使用字符串 "create"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006eb8c
// 地址：0x6eb8c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0006eb8c(int *param_1,undefined4 param_2,int *param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int *extraout_r1;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_24 [2];

  iVar6 = *param_1;
  iVar7 = param_1[2];
  iVar8 = iVar7 * 0x10;
  iVar4 = *(int *)(*(int *)(iVar6 + 0x10) + iVar8 + 0xc);
  *(ushort *)(iVar4 + 0x4e) = *(ushort *)(iVar4 + 0x4e) & 0xfffb;
  if (*(char *)(iVar6 + 0x45) != '\0') {
    FUN_0003c39c(param_1,*param_3,0);
    return 1;
  }
  if (param_3 == (int *)0x0) {
    return 0;
  }
  if (param_3[1] == 0) {
    FUN_0003c39c(param_1,*param_3,0);
    return 0;
  }
  local_24[0] = sqlite3_strnicmp(param_3[2],"create ",7);
  if (local_24[0] == 0) {
    uVar1 = *(undefined1 *)(iVar6 + 0x98);
    piVar3 = local_24;
    *(char *)(iVar6 + 0x98) = (char)iVar7;
    if (param_3[1] != 0) {
      FUN_000175d8();
      piVar3 = extraout_r1;
    }
    *(int *)(iVar6 + 0x94) = local_24[0];
    *(undefined1 *)(iVar6 + 0x9a) = 0;
    sqlite3_prepare(iVar6,param_3[2],0xffffffff,piVar3,0);
    uVar5 = *(uint *)(iVar6 + 0x34);
    *(undefined1 *)(iVar6 + 0x98) = uVar1;
    if ((uVar5 != 0) && (*(char *)(iVar6 + 0x9a) == '\0')) {
      param_1[3] = uVar5;
      if (uVar5 == 7) {
        if ((*(uint *)(iVar6 + 0x44) & 0xffff00) == 0) {
          FUN_0001d574(iVar6);
        }
      }
      else if ((uVar5 != 9) && ((uVar5 & 0xff) != 6)) {
        iVar4 = *param_3;
        uVar2 = sqlite3_errmsg(iVar6);
        FUN_0003c39c(param_1,iVar4,uVar2);
      }
    }
    sqlite3_finalize(local_24[0]);
  }
  else {
    if ((*param_3 == 0) || (((char *)param_3[2] != (char *)0x0 && (*(char *)param_3[2] != '\0')))) {
      FUN_0003c39c(param_1);
      return 0;
    }
    iVar4 = FUN_000189d0(iVar6,*param_3,*(undefined4 *)(*(int *)(iVar6 + 0x10) + iVar8));
    if (iVar4 == 0) {
      return 0;
    }
    iVar4 = FUN_000175d8(param_3[1],iVar4 + 0x2c);
    if (iVar4 != 0) {
      return 0;
    }
    FUN_0003c39c(param_1,*param_3,"invalid rootpage");
  }
  return 0;
}
