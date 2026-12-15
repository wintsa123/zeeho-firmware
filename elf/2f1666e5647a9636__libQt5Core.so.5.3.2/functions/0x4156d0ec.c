// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QFileInfo::QFileInfo、QFileInfo::absoluteFilePath、QFileInfo::~QFileInfo、FUN_4156adc4、FUN_4156aef4，操作全局量 DAT_4178d6a4、LAB_4156d132，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4156d0ec
// 地址：0x4156d0ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_4156d0ec(QString *param_1,undefined4 param_2,void *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_2c;
  void *local_28;
  undefined4 uStack_24;

  uStack_2c = param_2;
  local_28 = param_3;
  uStack_24 = param_4;
  QFileInfo::QFileInfo((QFileInfo *)&uStack_24,param_1);
  QFileInfo::absoluteFilePath();
  QFileInfo::~QFileInfo((QFileInfo *)&uStack_24);
  piVar1 = (int *)FUN_4156adc4();
  iVar2 = FUN_4156aef4();
  local_28 = (void *)0x0;
  FUN_414de02c((QFileInfo *)&uStack_24,&DAT_4178d6a4);
  if (*(int *)(*piVar1 + 0xc) == 0) {
LAB_4156d132:
    local_28 = (void *)0x0;
  }
  else {
    piVar3 = (int *)FUN_4156f2e8(piVar1,&uStack_2c,0);
    if (*piVar3 == *piVar1) goto LAB_4156d132;
    local_28 = *(void **)(*piVar3 + 0xc);
    if (local_28 != (void *)0x0) goto LAB_4156d15c;
  }
  iVar6 = iVar2 + 8;
  FUN_4156ffcc(iVar6);
  piVar3 = (int *)FUN_4157001c(iVar6,&uStack_2c,0);
  iVar5 = *piVar3;
  FUN_4156ffcc(iVar6);
  if (iVar5 == *(int *)(iVar2 + 8)) {
    local_28 = (void *)0x0;
  }
  else {
    pvVar4 = *(void **)(iVar5 + 0x10);
    *(undefined4 *)(iVar5 + 0x10) = 0;
    FUN_41570178(iVar2,iVar5 + 0xc);
    local_28 = pvVar4;
    if (pvVar4 != (void *)0x0) {
      FUN_4156f342(piVar1,&uStack_2c,&local_28);
    }
  }
LAB_4156d15c:
  if (local_28 == (void *)0x0) {
    pvVar4 = operator_new(0x30);
    FUN_4156cc50(pvVar4,&uStack_2c,param_2);
  }
  else {
    FUN_414d7b82((int)local_28 + 0x20);
    pvVar4 = local_28;
  }
  FUN_4156ad7a((QFileInfo *)&uStack_24);
  FUN_414d7bdc(&uStack_2c);
  return pvVar4;
}
