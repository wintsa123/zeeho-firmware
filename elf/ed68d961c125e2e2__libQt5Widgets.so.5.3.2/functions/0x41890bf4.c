// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMapDataBase::createNode、FUN_418746d2、FUN_4188db70，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41890bf4
// 地址：0x41890bf4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41890bf4(uint *param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;

  uVar1 = QMapDataBase::createNode(param_2,0x18,(QMapNodeBase *)0x4,false);
  uVar3 = param_1[4];
  *(uint *)(uVar1 + 0xc) = param_1[3];
  *(uint *)(uVar1 + 0x10) = uVar3;
  FUN_418746d2(uVar1 + 0x14,param_1 + 5);
  FUN_4188db70(uVar1,*param_1 & 1);
  if (param_1[1] == 0) {
    *(undefined4 *)(uVar1 + 4) = 0;
  }
  else {
    puVar2 = (uint *)FUN_41890bf4(param_1[1],param_2);
    uVar3 = *puVar2;
    *(uint **)(uVar1 + 4) = puVar2;
    *puVar2 = uVar3 & 3 | uVar1;
  }
  if (param_1[2] == 0) {
    *(undefined4 *)(uVar1 + 8) = 0;
  }
  else {
    puVar2 = (uint *)FUN_41890bf4(param_1[2],param_2);
    uVar3 = *puVar2;
    *(uint **)(uVar1 + 8) = puVar2;
    *puVar2 = uVar3 & 3 | uVar1;
  }
  return uVar1;
}
