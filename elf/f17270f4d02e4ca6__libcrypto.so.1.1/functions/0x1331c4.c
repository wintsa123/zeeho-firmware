// 功能：实现 RAND_keep_random_devices_open：初始化、分配或创建对象并建立所需关联；调用 FUN_00133988、__fxstat、open、close，操作全局量 DAT_001de1f0、DAT_001d3d78，根据条件分支处理，包含循环遍历。
// 名称：RAND_keep_random_devices_open
// 地址：0x1331c4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void RAND_keep_random_devices_open(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  stat sStack_78;

  if (param_1 == 0) {
    FUN_00133988();
  }
  else {
    piVar2 = &DAT_001de1f0;
    iVar3 = 0;
    do {
      if ((((*piVar2 == -1) || (iVar1 = __fxstat(3,*piVar2,&sStack_78), iVar1 == -1)) ||
          (piVar2[3] != sStack_78.st_dev._4_4_ || piVar2[2] != (int)sStack_78.st_dev)) ||
         (((piVar2[4] != sStack_78.st_ino || (((piVar2[5] ^ sStack_78.st_mode) & 0xfffffe00) != 0))
          || (piVar2[7] != sStack_78.st_rdev._4_4_ || piVar2[6] != (int)sStack_78.st_rdev)))) {
        iVar1 = open((char *)(&DAT_001d3d78)[iVar3],0);
        *piVar2 = iVar1;
        if (iVar1 != -1) {
          iVar1 = __fxstat(3,iVar1,&sStack_78);
          if (iVar1 == -1) {
            close(*piVar2);
            *piVar2 = -1;
          }
          else {
            *(ulonglong *)(piVar2 + 4) = CONCAT44(sStack_78.st_mode,sStack_78.st_ino);
            piVar2[2] = (int)sStack_78.st_dev;
            piVar2[3] = sStack_78.st_dev._4_4_;
            piVar2[6] = (int)sStack_78.st_rdev;
            piVar2[7] = sStack_78.st_rdev._4_4_;
          }
        }
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 8;
    } while (iVar3 != 3);
  }
  DAT_001dc10c = param_1;
  return;
}
