// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_000194bc、FUN_0001950c、QHashData::freeNode、QHashData::rehash、QPlatformWindow::~QPlatformWindow，操作全局量 PTR_FUN_00019150_1_0002faac、DAT_000304a8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00019150
// 地址：0x19150
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

QPlatformWindow * FUN_00019150(QPlatformWindow *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  bool bVar4;

  *(undefined ***)param_1 = &PTR_FUN_00019150_1_0002faac;
  if (param_1 == DAT_000304a8) {
    DAT_000304a8 = (QPlatformWindow *)0x0;
  }
  if (*(int *)((int)DAT_0003049c + 0xc) != 0) {
    FUN_000194bc(&DAT_0003049c);
    puVar1 = (undefined4 *)FUN_0001950c(&DAT_0003049c,param_1 + 0x30,0);
    if ((void *)*puVar1 != DAT_0003049c) {
      do {
        pvVar3 = *(void **)*puVar1;
        if (pvVar3 == DAT_0003049c) {
          bVar4 = false;
        }
        else {
          bVar4 = *(int *)((int)pvVar3 + 8) == ((undefined4 *)*puVar1)[2];
        }
        QHashData::freeNode(DAT_0003049c);
        *puVar1 = pvVar3;
        pvVar3 = DAT_0003049c;
        iVar2 = *(int *)((int)DAT_0003049c + 0xc) + -1;
        *(int *)((int)DAT_0003049c + 0xc) = iVar2;
      } while (bVar4);
      if ((iVar2 <= *(int *)((int)pvVar3 + 0x18) >> 3) &&
         (*(short *)((int)pvVar3 + 0x14) < *(short *)((int)pvVar3 + 0x16))) {
        QHashData::rehash((int)pvVar3);
      }
    }
  }
  QPlatformWindow::~QPlatformWindow(param_1);
  return param_1;
}
