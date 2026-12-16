// 功能：实现 operator==：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE，根据条件分支处理，读写参数对象字段。
// 名称：operator==
// 地址：0x41ade544
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QSurfaceFormat const&, QSurfaceFormat const&) */

bool operator==(QSurfaceFormat *param_1,QSurfaceFormat *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)param_1;
  iVar2 = *(int *)param_2;
  if (iVar1 == iVar2) {
    return true;
  }
  if (((((*(int *)(iVar1 + 4) == *(int *)(iVar2 + 4)) &&
        (*(int *)(iVar1 + 0x1c) == *(int *)(iVar2 + 0x1c))) &&
       (*(int *)(iVar1 + 8) == *(int *)(iVar2 + 8))) &&
      ((((*(int *)(iVar1 + 0xc) == *(int *)(iVar2 + 0xc) &&
         (*(int *)(iVar1 + 0x10) == *(int *)(iVar2 + 0x10))) &&
        ((*(int *)(iVar1 + 0x14) == *(int *)(iVar2 + 0x14) &&
         ((*(int *)(iVar1 + 0x18) == *(int *)(iVar2 + 0x18) &&
          (*(int *)(iVar1 + 0x24) == *(int *)(iVar2 + 0x24))))))) &&
       (*(int *)(iVar1 + 0x20) == *(int *)(iVar2 + 0x20))))) &&
     (((*(int *)(iVar1 + 0x2c) == *(int *)(iVar2 + 0x2c) &&
       (*(int *)(iVar1 + 0x30) == *(int *)(iVar2 + 0x30))) &&
      (*(int *)(iVar1 + 0x34) == *(int *)(iVar2 + 0x34))))) {
    return *(int *)(iVar1 + 0x38) == *(int *)(iVar2 + 0x38);
  }
  return false;
}
