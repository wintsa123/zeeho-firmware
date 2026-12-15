// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMapDataBase::createNode，根据条件分支处理，返回处理结果。
// 名称：FUN_41b075ea
// 地址：0x41b075ea
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint * FUN_41b075ea(uint *param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint extraout_r2;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;

  uVar5 = 0;
  iVar6 = param_2;
  puVar1 = (uint *)QMapDataBase::createNode(param_2,0x20,(QMapNodeBase *)0x8,false);
  uVar3 = param_1[4];
  uVar4 = param_1[5];
  puVar1[4] = uVar3;
  puVar1[5] = uVar4;
  puVar1[6] = param_1[6];
  if ((*param_1 & 1) == 0) {
    uVar4 = *puVar1 & 0xfffffffe;
  }
  else {
    uVar4 = *puVar1 | 1;
  }
  *puVar1 = uVar4;
  if (param_1[1] == 0) {
    puVar1[1] = 0;
  }
  else {
    puVar2 = (uint *)FUN_41b075ea(param_1[1],param_2,uVar3,uVar4,uVar5,iVar6);
    uVar3 = *puVar2;
    puVar1[1] = (uint)puVar2;
    uVar4 = uVar3 & 3 | (uint)puVar1;
    *puVar2 = uVar4;
    uVar3 = extraout_r2;
  }
  if (param_1[2] == 0) {
    puVar1[2] = 0;
  }
  else {
    puVar2 = (uint *)FUN_41b075ea(param_1[2],param_2,uVar3,uVar4,uVar5,iVar6);
    uVar3 = *puVar2;
    puVar1[2] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  return puVar1;
}
