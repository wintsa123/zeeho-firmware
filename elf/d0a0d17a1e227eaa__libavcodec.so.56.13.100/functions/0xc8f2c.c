// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000c8fa6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000c8f2c
// 地址：0xc8f2c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000c8f2c(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;

  if (0 < param_7) {
    if (0 < param_6) {
      param_1 = param_1 + 1;
      param_2 = param_2 + 2;
      param_4 = param_4 + 2;
      iVar4 = 0;
      do {
        iVar1 = 0;
        do {
          while( true ) {
            uVar3 = (int)*(short *)(param_4 + -2 + iVar1 * 2) +
                    (*(ushort *)(param_2 + -2 + iVar1 * 2) + 0x20 >> 6);
            cVar2 = (char)uVar3;
            if ((uVar3 & 0xffffff00) != 0) {
              cVar2 = (char)((int)-uVar3 >> 0x1f);
            }
            *(char *)(param_1 + -1 + iVar1) = cVar2;
            uVar3 = (int)*(short *)(param_4 + iVar1 * 2) +
                    (*(ushort *)(param_2 + iVar1 * 2) + 0x20 >> 6);
            if ((uVar3 & 0xffffff00) == 0) break;
            *(char *)(param_1 + iVar1) = (char)((int)-uVar3 >> 0x1f);
            iVar1 = iVar1 + 2;
            if (param_6 <= iVar1) goto LAB_000c8fa6;
          }
          *(char *)(param_1 + iVar1) = (char)uVar3;
          iVar1 = iVar1 + 2;
        } while (iVar1 < param_6);
LAB_000c8fa6:
        param_1 = param_1 + param_3;
        param_2 = param_2 + param_3 * 2;
        iVar4 = iVar4 + 1;
        param_4 = param_4 + param_5 * 2;
      } while (param_7 != iVar4);
    }
  }
  return;
}
