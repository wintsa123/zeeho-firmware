// 功能：内部函数：作为内部辅助例程执行数据处理；调用 munmap、close、ioctl、write、__errno_location，操作全局量 PTR_LAB_0001a3cc_1_000338e4、PTR_LAB_0001af64_1_00033878，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001a2f8
// 地址：0x1a2f8
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001a2f8(undefined4 *param_1)

{
  ssize_t sVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int __fd;
  QPainter *this;
  undefined4 local_34 [2];
  undefined1 auStack_2c [24];

  param_1[2] = &PTR_LAB_0001a3cc_1_000338e4;
  *param_1 = &PTR_LAB_0001af64_1_00033878;
  if (param_1[0x1b] != -1) {
    munmap((void *)(param_1[0x23] - param_1[0x24]),param_1[0x25]);
    close(param_1[0x1b]);
  }
  __fd = param_1[0x1c];
  if (__fd != -1) {
    ioctl(__fd,0x4b3a,param_1[0x22]);
    puVar5 = local_34;
    puVar6 = &DAT_0002237e;
    do {
      puVar7 = puVar6 + 2;
      uVar4 = puVar6[1];
      *puVar5 = *puVar6;
      puVar5[1] = uVar4;
      puVar5 = puVar5 + 2;
      puVar6 = puVar7;
    } while (puVar7 != (undefined4 *)&UNK_00022396);
    *(undefined1 *)puVar5 = 0;
    do {
      sVar1 = write(__fd,local_34,0x19);
      if (sVar1 != -1) break;
      piVar2 = __errno_location();
    } while (*piVar2 == 4);
    do {
      iVar3 = close(__fd);
      if (iVar3 != -1) break;
      piVar2 = __errno_location();
    } while (*piVar2 == 4);
    close(param_1[0x1c]);
  }
  this = (QPainter *)param_1[0x26];
  if (this != (QPainter *)0x0) {
    QPainter::~QPainter(this);
    operator_delete(this);
  }
  QImage::~QImage((QImage *)(param_1 + 0x1d));
  FUN_0001ad8c(param_1 + 0x1a);
  FUN_0001b738(param_1);
  return param_1;
}
