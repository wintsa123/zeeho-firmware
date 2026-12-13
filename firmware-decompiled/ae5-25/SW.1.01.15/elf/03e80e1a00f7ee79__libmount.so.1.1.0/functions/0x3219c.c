// 功能：功能未能确认；可见对 open64、__fxstat64 的调用。
// 名称：FUN_0003219c
// 地址：0x3219c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0003219c(int *param_1,char *param_2,uint param_3)

{
  int __fildes;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  stat64 local_78;

  if ((param_1[4] & 0xf000U) == 0x6000) {
    param_3 = param_3 | 0x80;
  }
  __fildes = open64(param_2,param_3);
  if (-1 < __fildes) {
    iVar1 = __fxstat64(3,__fildes,&local_78);
    if (((iVar1 < 0) || (local_78.st_dev._4_4_ != param_1[1] || (int)local_78.st_dev != *param_1))
       || (local_78.st_ino._4_4_ != param_1[0x19] || (int)local_78.st_ino != param_1[0x18])) {
      close(__fildes);
      piVar3 = __errno_location();
      *piVar3 = 0x4d;
      return -1;
    }
    if (((param_1[4] & 0xf000U) == 0x6000) && (iVar1 = FUN_00032178(__fildes), iVar1 != 0)) {
      uVar2 = dcgettext(0,"warning: %s is misaligned",5);
      warnx(uVar2,param_2);
    }
  }
  return __fildes;
}
