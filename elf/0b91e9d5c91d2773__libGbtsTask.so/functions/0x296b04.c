// 功能：实现 CsrBccmdHciVendorSpecificEventIndHandler：处理相关业务逻辑；调用 CsrMblkGetLength、CsrMblkMap、CsrBccmdCfmSend、FUN_00296744、FUN_00296708，根据条件分支处理，读写参数对象字段。
// 名称：CsrBccmdHciVendorSpecificEventIndHandler
// 地址：0x296b04
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4
CsrBccmdHciVendorSpecificEventIndHandler
          (undefined2 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 6);
  uVar1 = CsrMblkGetLength(*(undefined4 *)(iVar5 + 4));
  iVar2 = CsrMblkMap(*(undefined4 *)(iVar5 + 4),0,uVar1);
  if (*(char *)((int)param_1 + 3) == '\x01') {
    CsrBccmdCfmSend(*param_1,iVar2,uVar1);
  }
  else if ((*(char *)((int)param_1 + 3) == '\0') &&
          ((*(char **)(param_1 + 2) == (char *)0x0 || (**(char **)(param_1 + 2) == '\0')))) {
    if (iVar2 == 0 || uVar1 < 0x12) {
      uVar3 = 8;
      iVar4 = 0;
    }
    else {
      uVar3 = FUN_00296744(iVar2);
      iVar4 = FUN_00296708(iVar2);
    }
    if (iVar4 == 0x2819) {
      FUN_00296848(*param_1,iVar2,uVar3);
    }
    else if (iVar4 == 0x2836) {
      FUN_0029688c(*param_1,iVar2,uVar3,0x2836,param_4);
    }
    else {
      FUN_00296974(param_1,uVar3);
    }
  }
  CsrMblkUnmap(*(undefined4 *)(iVar5 + 4),iVar2);
  CsrMblkDestroy(*(undefined4 *)(iVar5 + 4));
  return 1;
}
