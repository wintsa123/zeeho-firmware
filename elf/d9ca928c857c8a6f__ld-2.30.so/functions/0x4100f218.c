// 功能：实现 _dl_exception_create：初始化、分配或创建对象并建立所需关联；调用 FUN_41012980、malloc、FUN_4101324c、FUN_41013380，使用字符串 "out of memory"，并访问全局量 DAT_4101654c，根据条件分支处理。
// 名称：_dl_exception_create
// 地址：0x4100f218
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void _dl_exception_create(undefined4 *param_1,undefined1 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  if (param_2 == (undefined1 *)0x0) {
    iVar1 = 1;
    param_2 = &DAT_4101654c;
  }
  else {
    iVar1 = FUN_41012980(param_2);
    iVar1 = iVar1 + 1;
  }
  iVar2 = FUN_41012980(param_3);
  pvVar3 = malloc(iVar2 + 1 + iVar1);
  if (pvVar3 == (void *)0x0) {
    *param_1 = &DAT_4101654c;
    param_1[1] = "out of memory";
    param_1[2] = 0;
  }
  else {
    uVar4 = FUN_4101324c(pvVar3,param_3,iVar2 + 1);
    uVar5 = FUN_41013380(uVar4,param_2,iVar1);
    uVar4 = _rtld_global._0_4_;
    *param_1 = uVar5;
    param_1[1] = pvVar3;
    if ((uVar4 == 0) || (-1 < (int)((uint)*(byte *)(uVar4 + 0x198) << 0x1d))) {
      param_1[2] = 0;
      return;
    }
    param_1[2] = pvVar3;
  }
  return;
}
