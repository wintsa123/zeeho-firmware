// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 QPainter::save、malloc、realloc、FUN_41b8ee64、QPainter::initFrom，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b89104
// 地址：0x41b89104
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b89104(QPainter *param_1,QPaintDevice *param_2)

{
  byte bVar1;
  QPainter *this;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  QTransform *pQVar6;
  int iVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  int local_80;
  int local_7c;
  undefined1 auStack_78 [44];
  int local_4c;
  int local_48;

  this = (QPainter *)(**(code **)(*(int *)param_2 + 0x1c))(param_2);
  uVar3 = 0;
  if (this != (QPainter *)0x0) {
    QPainter::save(this);
    iVar7 = *(int *)this;
    if (*(void **)(iVar7 + 4) == (void *)0x0) {
      *(undefined4 *)(iVar7 + 0x44) = 4;
      pvVar2 = malloc(0x10);
      *(void **)(iVar7 + 4) = pvVar2;
    }
    else {
      iVar4 = *(int *)(iVar7 + 0x48) + -1;
      if (iVar4 == *(int *)(iVar7 + 0x44)) {
        *(int *)(iVar7 + 0x44) = iVar4 * 2;
        pvVar2 = realloc(*(void **)(iVar7 + 4),iVar4 * 8);
        *(void **)(*(int *)this + 4) = pvVar2;
      }
    }
    iVar7 = *(int *)this;
    iVar4 = *(int *)(iVar7 + 0x48);
    *(int *)(iVar7 + 0x48) = iVar4 + 1;
    *(undefined4 *)(*(int *)(iVar7 + 4) + (iVar4 + 0x3fffffff) * 4) = *(undefined4 *)param_1;
    *(undefined4 *)param_1 = 0;
    if (*(int *)this != 0) {
      *(int *)param_1 = *(int *)this;
      FUN_41b8ee64();
    }
    QPainter::initFrom(param_1,param_2);
    local_80 = 0;
    local_7c = 0;
    (**(code **)(*(int *)param_2 + 0x18))(param_2,&local_80);
    (**(code **)(**(int **)(*(int *)param_1 + 0x58) + 0x50))((QTransform *)&local_4c);
    local_80 = local_80 + local_4c;
    local_7c = local_7c + local_48;
    iVar4 = *(int *)(*(int *)param_1 + 8);
    uVar3 = FUN_41b70f0e(param_2);
    iVar7 = *(int *)param_1;
    *(undefined4 *)(iVar4 + 0xdc) = uVar3;
    iVar4 = *(int *)(iVar7 + 8);
    *(undefined4 *)(iVar4 + 0xcc) = uVar3;
    uVar3 = FUN_41b70f16(param_2);
    iVar7 = *(int *)(*(int *)param_1 + 8);
    bVar1 = *(byte *)(iVar7 + 0xe8);
    *(undefined4 *)(iVar4 + 0xe0) = uVar3;
    *(undefined4 *)(iVar7 + 0xd0) = uVar3;
    if ((bVar1 & 1) == 0) {
      fVar9 = (float)VectorSignedToFloat(-local_7c,(byte)(in_fpscr >> 0x16) & 3);
      fVar8 = (float)VectorSignedToFloat(-local_80,(byte)(in_fpscr >> 0x16) & 3);
      QTransform::fromTranslate((QTransform *)&local_4c,fVar8,fVar9);
      QTransform::operator=((QTransform *)(iVar7 + 0x98),(QTransform *)&local_4c);
    }
    else {
      QTransform::operator=((QTransform *)(iVar7 + 0x98),(QTransform *)(iVar7 + 0x6c));
      iVar7 = *(int *)(*(int *)param_1 + 8);
      FUN_41b86438(auStack_78);
      QTransform::inverted((bool *)&local_4c);
      QTransform::operator*=((QTransform *)(iVar7 + 0x98),(QTransform *)&local_4c);
      fVar9 = (float)VectorSignedToFloat(-local_7c,(byte)(in_fpscr >> 0x16) & 3);
      fVar8 = (float)VectorSignedToFloat(-local_80,(byte)(in_fpscr >> 0x16) & 3);
      QTransform::translate((QTransform *)(*(int *)(*(int *)param_1 + 8) + 0x98),fVar8,fVar9);
      iVar7 = *(int *)(*(int *)param_1 + 8);
      QTransform::QTransform((QTransform *)&local_4c);
      QTransform::operator=((QTransform *)(iVar7 + 0x40),(QTransform *)&local_4c);
      *(byte *)(*(int *)(*(int *)param_1 + 8) + 0xe8) =
           *(byte *)(*(int *)(*(int *)param_1 + 8) + 0xe8) & 0xfe;
    }
    FUN_41b8644c(*(undefined4 *)param_1);
    piVar5 = *(int **)(*(int *)(*(int *)param_1 + 0x58) + 0x10);
    if ((QPaintDevice *)piVar5[0x14] != param_2) {
      iVar7 = *(int *)(*(int *)param_1 + 8);
      piVar5[0x14] = (int)param_2;
      pQVar6 = (QTransform *)(iVar7 + 0x6c);
      QTransform::operator=((QTransform *)(piVar5 + 9),pQVar6);
      iVar7 = FUN_41b8ed76(pQVar6);
      bVar1 = *(byte *)(piVar5 + 0x15);
      *(byte *)(piVar5 + 0x15) = (byte)(bVar1 & 0xfffffffe) | iVar7 != 0;
      if ((iVar7 != 0) || ((int)((bVar1 & 0xfffffffe) << 0x1e) < 0)) {
        FUN_41b7ab82(piVar5);
      }
    }
    (**(code **)(*piVar5 + 8))(piVar5);
    uVar3 = 1;
  }
  return uVar3;
}
