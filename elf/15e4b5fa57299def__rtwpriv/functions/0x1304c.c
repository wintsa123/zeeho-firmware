// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a6c8、thunk_FUN_00015e68、FUN_00012fcc、FUN_0000a8a0、FUN_00012ae8，操作全局量 DAT_0003eefc、LAB_000130d0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001304c
// 地址：0x1304c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0001304c(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;

  if (DAT_0003eefc == 0) {
    FUN_0000a6c8();
  }
  uVar4 = (uint)*(ushort *)(param_1 + 3);
  param_1[1] = 0;
  if ((int)(uVar4 << 0x1a) < 0) {
    return 0xffffffff;
  }
  if ((int)(uVar4 << 0x1d) < 0) {
    if (*(undefined4 **)param_1[0xc] != (undefined4 *)0x0) {
      if (*(undefined4 **)param_1[0xc] != param_1 + 0x10) {
        thunk_FUN_00015e68();
      }
      *(undefined4 *)param_1[0xc] = 0;
      param_1[1] = param_1[0xf];
      if (param_1[0xf] != 0) {
        *param_1 = param_1[0xe];
        return 0;
      }
    }
LAB_000130d0:
    if (param_1[4] == 0) {
      FUN_00012fcc(param_1);
    }
    if ((*(ushort *)(param_1 + 3) & 3) != 0) {
      *(ushort *)(param_1 + 3) =
           ~((ushort)~(ushort)(((uint)*(ushort *)(param_1 + 3) << 0x11) >> 0x10) >> 1);
      FUN_0000a8a0(&DAT_00013039);
      uVar3 = *(ushort *)(param_1 + 3);
      *(ushort *)(param_1 + 3) = uVar3 & 0x7fff;
      if ((uVar3 & 9) == 9) {
        FUN_00012ae8(param_1);
      }
    }
    *param_1 = param_1[4];
    iVar2 = (*(code *)param_1[9])(param_1[7],param_1[4],param_1[5]);
    uVar3 = *(ushort *)(param_1 + 3) & 0xdfff;
    *(ushort *)(param_1 + 3) = uVar3;
    param_1[1] = iVar2;
    if (0 < iVar2) {
      return 0;
    }
    if (iVar2 == 0) {
      uVar3 = uVar3 | 0x20;
      goto LAB_0001313c;
    }
    param_1[1] = 0;
  }
  else {
    if ((int)(uVar4 << 0x1b) < 0) {
      if ((int)(uVar4 << 0x1c) < 0) {
        iVar2 = FUN_00012ae8(param_1);
        if (iVar2 != 0) {
          return 0xffffffff;
        }
        param_1[2] = 0;
        param_1[6] = 0;
        *(ushort *)(param_1 + 3) = *(ushort *)(param_1 + 3) & 0xfff7;
      }
      *(ushort *)(param_1 + 3) = *(ushort *)(param_1 + 3) | 4;
      goto LAB_000130d0;
    }
    puVar1 = (undefined4 *)FUN_00009138();
    *puVar1 = 9;
    uVar3 = *(ushort *)(param_1 + 3);
  }
  uVar3 = uVar3 | 0x40;
LAB_0001313c:
  *(ushort *)(param_1 + 3) = uVar3;
  return 0xffffffff;
}
