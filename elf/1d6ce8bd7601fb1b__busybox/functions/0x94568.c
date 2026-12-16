// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN_00097610、FUN_0009ed5c、FUN_00097188、FUN_0009407c，操作全局量 LAB_00011000、LAB_000945ae，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00094568
// 地址：0x94568
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00094568(undefined4 *param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  undefined8 uVar8;
  longlong lVar9;

  puVar2 = &LAB_00011000;
  uVar1 = param_4 + CARRY4(param_3,param_5);
  uVar3 = 0;
  bVar7 = uVar1 == 0;
  if (uVar1 == 0) {
    bVar7 = (undefined1 *)(param_3 + param_5) < (undefined1 *)0x11001;
  }
  if (bVar7) {
    if (param_1[4] == 0) {
      uVar8 = FUN_00097610(&LAB_00011000);
      uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
      param_1[4] = (int)uVar8;
    }
    param_5 = param_5 + param_3;
    iVar4 = param_1[4];
    uVar8 = CONCAT44(uVar1,iVar4);
    if ((uint)param_1[2] < param_5) {
      param_1[2] = param_5;
      param_4 = 0;
      uVar1 = 0;
LAB_000945ae:
      iVar4 = (int)uVar8;
      lVar9 = FUN_0009ed5c(*param_1,(int)((ulonglong)uVar8 >> 0x20),uVar1,param_4,0);
      if ((lVar9 != CONCAT44(param_4,uVar1)) ||
         (uVar3 = FUN_00097188(*param_1,iVar4,param_5), uVar3 != param_5)) {
        if (param_4 == 0 && uVar1 < 0x10000) {
          param_1[1] = 1;
        }
        FUN_0009407c(param_1);
        goto LAB_000945d4;
      }
    }
LAB_00094602:
    iVar4 = iVar4 + param_3;
  }
  else {
    if (param_5 < 0x10001) {
      uVar5 = param_1[6];
      uVar6 = param_1[7];
      iVar4 = param_1[5];
      bVar7 = uVar6 <= param_4;
      if (param_4 == uVar6) {
        bVar7 = uVar5 <= param_3;
      }
      if (bVar7) {
        puVar2 = (undefined1 *)(uVar5 + param_1[3]);
        uVar3 = uVar6 + CARRY4(uVar5,param_1[3]);
        bVar7 = uVar1 <= uVar3;
        if (uVar3 == uVar1) {
          bVar7 = (undefined1 *)(param_3 + param_5) <= puVar2;
        }
        if (bVar7) {
          param_3 = param_3 - uVar5;
          goto LAB_00094602;
        }
      }
      param_1[3] = param_5;
      param_1[6] = param_3;
      param_1[7] = param_4;
      uVar8 = FUN_00097564(iVar4,param_5,puVar2,uVar3,param_1,param_2);
      param_1[5] = (int)uVar8;
      uVar1 = param_3;
      param_3 = 0;
      goto LAB_000945ae;
    }
LAB_000945d4:
    iVar4 = 0;
  }
  return iVar4;
}
