// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMapDataBase::createNode、QTextFormat::QTextFormat，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418c840a
// 地址：0x418c840a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint * FUN_418c840a(uint *param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;

  puVar1 = (uint *)QMapDataBase::createNode(param_2,0x20,(QMapNodeBase *)0x8,false);
  uVar3 = param_1[5];
  puVar1[4] = param_1[4];
  puVar1[5] = uVar3;
  QTextFormat::QTextFormat((QTextFormat *)(puVar1 + 6),(QTextFormat *)(param_1 + 6));
  uVar3 = param_1[1];
  if ((*param_1 & 1) == 0) {
    uVar4 = *puVar1 & 0xfffffffe;
  }
  else {
    uVar4 = *puVar1 | 1;
  }
  *puVar1 = uVar4;
  if (uVar3 == 0) {
    puVar1[1] = 0;
  }
  else {
    puVar2 = (uint *)FUN_418c840a(uVar3,param_2);
    uVar3 = *puVar2;
    puVar1[1] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  if (param_1[2] == 0) {
    puVar1[2] = 0;
  }
  else {
    puVar2 = (uint *)FUN_418c840a(param_1[2],param_2);
    uVar3 = *puVar2;
    puVar1[2] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  return puVar1;
}
