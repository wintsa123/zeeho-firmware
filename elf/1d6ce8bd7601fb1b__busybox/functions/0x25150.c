// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097610，操作全局量 LAB_00025178，根据条件分支处理，包含循环遍历。
// 名称：FUN_00025150
// 地址：0x25150
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00025150(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;

  uVar4 = 0x4c11db7;
  if (param_2 == 0) {
    uVar4 = 0xedb88320;
  }
  if (param_1 == 0) {
    param_1 = FUN_00097610(0x400);
  }
  uVar2 = 0;
  do {
    if (param_2 == 0) {
      uVar3 = uVar2;
    }
    else {
      uVar3 = uVar2 << 0x18;
    }
    iVar1 = 8;
    do {
      if (param_2 == 0) {
        uVar5 = uVar3 & 1;
        uVar3 = uVar3 >> 1;
        if (uVar5 != 0) goto LAB_00025178;
      }
      else {
        bVar6 = (int)uVar3 < 0;
        uVar3 = uVar3 << 1;
        if (bVar6) {
LAB_00025178:
          uVar3 = uVar3 ^ uVar4;
        }
      }
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    *(uint *)(param_1 + uVar2 * 4) = uVar3;
    uVar2 = uVar2 + 1;
    if (uVar2 == 0x100) {
      return;
    }
  } while( true );
}
