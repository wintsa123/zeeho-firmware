// 功能：实现 detach：清理、释放相关资源或注销对象；调用 QSurfaceFormat::detach、operator_new、FUN_41ad7834、operator_delete，根据条件分支处理，返回处理结果。
// 名称：detach
// 地址：0x41ade5de
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSurfaceFormat::detach() */

void __thiscall QSurfaceFormat::detach(QSurfaceFormat *this)

{
  undefined4 *puVar1;
  int iVar2;

  if (**(int **)this != 1) {
    puVar1 = operator_new(0x3c);
    iVar2 = *(int *)this;
    *puVar1 = 1;
    puVar1[1] = *(undefined4 *)(iVar2 + 4);
    puVar1[2] = *(undefined4 *)(iVar2 + 8);
    puVar1[3] = *(undefined4 *)(iVar2 + 0xc);
    puVar1[4] = *(undefined4 *)(iVar2 + 0x10);
    puVar1[5] = *(undefined4 *)(iVar2 + 0x14);
    puVar1[6] = *(undefined4 *)(iVar2 + 0x18);
    puVar1[7] = *(undefined4 *)(iVar2 + 0x1c);
    puVar1[8] = *(undefined4 *)(iVar2 + 0x20);
    puVar1[9] = *(undefined4 *)(iVar2 + 0x24);
    puVar1[10] = *(undefined4 *)(iVar2 + 0x28);
    puVar1[0xb] = *(undefined4 *)(iVar2 + 0x2c);
    puVar1[0xc] = *(undefined4 *)(iVar2 + 0x30);
    puVar1[0xd] = *(undefined4 *)(iVar2 + 0x34);
    puVar1[0xe] = *(undefined4 *)(iVar2 + 0x38);
    iVar2 = FUN_41ad7834();
    if ((iVar2 == 0) && (*(void **)this != (void *)0x0)) {
      operator_delete(*(void **)this);
    }
    *(undefined4 **)this = puVar1;
  }
  return;
}
