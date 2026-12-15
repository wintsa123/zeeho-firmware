// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000986b4、FUN_0009d986、FUN_00096d9c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00096dd6
// 地址：0x96dd6
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00096dd6(undefined4 ****param_1,undefined4 *****param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *****pppppuVar5;
  undefined4 ****ppppuVar6;
  undefined4 *****local_1c;
  undefined4 uStack_18;

  pppppuVar5 = param_2;
  if (param_2 == (undefined4 *****)0x0) {
    pppppuVar5 = &local_1c;
  }
  local_1c = param_2;
  uStack_18 = param_3;
  *pppppuVar5 = param_1;
  uVar4 = (uint)*(byte *)param_1;
  if (uVar4 == 0x2d) {
    uVar4 = (uint)*(byte *)((int)param_1 + 1);
  }
  ppppuVar6 = param_1;
  puVar1 = (undefined4 *)FUN_000986b4();
  if ((uVar4 - 0x30 < 10) || (((uVar4 | 0x20) - 0x61 & 0xff) < 0x1a)) {
    *puVar1 = 0;
    iVar3 = FUN_0009d986(param_1,pppppuVar5,param_3,0,ppppuVar6);
    uVar2 = FUN_00096d9c(iVar3,iVar3 >> 0x1f,*pppppuVar5);
  }
  else {
    *puVar1 = 0x22;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
