// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_415ae33c、__aeabi_uidivmod、FUN_415ae3de、QMutex::unlock、FUN_415ae6ee，操作全局量 DAT_4178dafc，根据条件分支处理，包含循环遍历。
// 名称：FUN_415ae708
// 地址：0x415ae708
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_415ae708(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6)

{
  int iVar1;
  uint extraout_r1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = 0;
  do {
    if (param_1 == 0) {
      return uVar4;
    }
    if ((*(int *)(param_1 + 4) != 0) &&
       ((param_2 == 0 ||
        (((*(int *)(param_1 + 4) == param_2 &&
          ((param_3 < 0 ||
           (param_3 == (uint)*(ushort *)(param_1 + 0x20) + (uint)*(ushort *)(param_1 + 0x22))))) &&
         ((param_4 == 0 ||
          (((int)((uint)*(byte *)(param_1 + 0x27) << 0x19) < 0 &&
           (iVar1 = FUN_415ae33c(*(undefined4 *)(param_1 + 8),param_4), iVar1 != 0)))))))))) {
      if (*(int *)(param_1 + 4) != 0) {
        __aeabi_uidivmod(*(int *)(param_1 + 4),0x20c);
        iVar1 = FUN_415ae3de(param_5,&DAT_4178dafc + (extraout_r1 & 0xfffffffc));
        if (*(int *)(param_1 + 4) != 0) {
          iVar3 = *(int *)(param_1 + 0x10);
          piVar2 = *(int **)(param_1 + 0x14);
          *piVar2 = iVar3;
          if (*(int *)(param_1 + 0x10) != 0) {
            *(int **)(iVar3 + 0x14) = piVar2;
          }
        }
        if (iVar1 != 0) {
          QMutex::unlock();
        }
      }
      *(undefined4 *)(param_1 + 4) = 0;
      if ((int)((uint)*(byte *)(param_1 + 0x27) << 0x19) < 0) {
        *(byte *)(param_1 + 0x27) = *(byte *)(param_1 + 0x27) & 0xbf;
        QMutex::unlock();
        FUN_415ae6ee(*(undefined4 *)(param_1 + 8));
        QMutex::lock();
      }
      if (param_6 == 1) {
        return 1;
      }
      uVar4 = 1;
    }
    param_1 = *(int *)(param_1 + 0xc);
  } while( true );
}
