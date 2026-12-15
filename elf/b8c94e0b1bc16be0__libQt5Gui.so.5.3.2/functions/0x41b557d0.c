// 功能：实现 resize：处理相关业务逻辑；调用 QBackingStore::resize，读写参数对象字段，返回处理结果。
// 名称：resize
// 地址：0x41b557d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBackingStore::resize(QSize const&) */

void __thiscall QBackingStore::resize(QBackingStore *this,QSize *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)this;
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar2 + 0x10) = uVar1;
                    /* WARNING: Could not recover jumptable at 0x41b557f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar2 + 4) + 0x10))(*(int **)(iVar2 + 4),param_1);
  return;
}
