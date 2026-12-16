// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、QPixmap::QPixmap、QImage::QImage、FUN_418b50ec、FUN_4186e09c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418b7e5a
// 地址：0x418b7e5a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418b7e5a(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  void *pvVar5;
  int iVar6;

  if (((int *)*param_1 == (int *)0x0) || (*(int *)*param_1 == 1)) {
    return;
  }
  puVar1 = operator_new(0x44);
  iVar6 = *param_1;
  *puVar1 = 0;
  uVar2 = *(undefined4 *)(iVar6 + 8);
  uVar3 = *(undefined4 *)(iVar6 + 0xc);
  uVar4 = *(undefined4 *)(iVar6 + 0x10);
  puVar1[1] = *(undefined4 *)(iVar6 + 4);
  puVar1[2] = uVar2;
  puVar1[3] = uVar3;
  puVar1[4] = uVar4;
  QPixmap::QPixmap((QPixmap *)(puVar1 + 5),(QPixmap *)(iVar6 + 0x14));
  QImage::QImage((QImage *)(puVar1 + 0xb),(QImage *)(iVar6 + 0x2c));
  puVar1[0xf] = *(undefined4 *)(iVar6 + 0x3c);
  puVar1[0x10] = *(undefined4 *)(iVar6 + 0x40);
  FUN_418b50ec(puVar1);
  iVar6 = FUN_4186e09c(*param_1);
  if ((iVar6 == 0) && (pvVar5 = (void *)*param_1, pvVar5 != (void *)0x0)) {
    QImage::~QImage((QImage *)((int)pvVar5 + 0x2c));
    QPixmap::~QPixmap((QPixmap *)((int)pvVar5 + 0x14));
    operator_delete(pvVar5);
  }
  *param_1 = (int)puVar1;
  return;
}
