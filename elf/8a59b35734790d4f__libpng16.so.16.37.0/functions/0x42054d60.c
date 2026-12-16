// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42057950、png_warning，使用字符串 "1.6.37"，并访问全局量 LAB_42054da8，根据条件分支处理。
// 名称：FUN_42054d60
// 地址：0x42054d60
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 FUN_42054d60(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined1 auStack_98 [128];

  if (param_2 == 0) {
    *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 0x20000;
  }
  else {
    pcVar7 = (char *)(param_2 + -1);
    uVar5 = *(uint *)(param_1 + 0x1c0);
    bVar3 = false;
    pcVar6 = "1.6.37";
    do {
      while( true ) {
        pcVar7 = pcVar7 + 1;
        cVar1 = *pcVar7;
        cVar2 = *pcVar6;
        if (cVar1 != cVar2) {
          uVar5 = uVar5 | 0x20000;
          *(uint *)(param_1 + 0x1c0) = uVar5;
        }
        if (cVar1 != '.') break;
        if ((bVar3) || (bVar3 = true, pcVar6 = pcVar6 + 1, cVar2 == '\0')) goto LAB_42054da8;
      }
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0' && cVar2 != '\0');
LAB_42054da8:
    if ((uVar5 & 0x20000) == 0) {
      return 1;
    }
  }
  uVar4 = FUN_42057950(auStack_98,0x80,0,"Application built with libpng-");
  uVar4 = FUN_42057950(auStack_98,0x80,uVar4,param_2);
  uVar4 = FUN_42057950(auStack_98,0x80,uVar4," but running with ");
  FUN_42057950(auStack_98,0x80,uVar4,&DAT_4206b188);
  png_warning(param_1,auStack_98);
  return 0;
}
