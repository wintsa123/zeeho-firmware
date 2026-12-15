// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ce90、FUN_0001d06c，操作全局量 LAB_0001d26e、LAB_0001d2ec，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001d244
// 地址：0x1d244
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void FUN_0001d244(int param_1,uint *param_2,undefined8 *param_3,int param_4,uint *param_5,
                 int param_6,int param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint local_38;
  uint uStack_34;

  if (param_5 == (uint *)0x0) {
    uVar3 = 0;
    uVar2 = 0;
    if (0 < param_4) goto LAB_0001d26e;
  }
  else {
    uVar2 = (uint)((ulonglong)*(undefined8 *)param_5 >> 0x20);
    uVar3 = (uint)*(undefined8 *)param_5;
    uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
            uVar2 >> 0x18;
    uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
            uVar3 >> 0x18;
    uVar6 = CONCAT44(uVar3,uVar2);
    if (0 < param_4) {
LAB_0001d26e:
      uVar6 = CONCAT44(uVar3,uVar2);
      param_4 = param_4 + -1;
      if (param_3 == (undefined8 *)0x0) goto LAB_0001d2ec;
LAB_0001d282:
      uVar2 = (uint)((ulonglong)*param_3 >> 0x20);
      uVar3 = (uint)*param_3;
      uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
              uVar2 >> 0x18;
      uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
              uVar3 >> 0x18;
      if (param_6 == 0) goto LAB_0001d2f6;
      do {
        uVar5 = CONCAT44(uVar3,uVar2);
        if (*(int *)(param_1 + 0x180) != 0) {
          uVar4 = FUN_0001ce90(uVar2,uVar3,param_1 + 0x100);
          uVar5 = FUN_0001d06c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),param_1 + 0x80);
        }
        uVar5 = FUN_0001ce90((int)uVar5,(int)(uVar5 >> 0x20),param_1);
        uVar5 = uVar6 ^ uVar5;
        iVar1 = param_4;
        uVar6 = CONCAT44(uVar3,uVar2);
        while( true ) {
          if (param_5 == (uint *)0x0) {
            uVar6 = 0;
          }
          uStack_34 = (uint)(uVar5 >> 0x20);
          local_38 = (uint)uVar5;
          param_3 = param_3 + 1;
          *param_2 = uStack_34 << 0x18 | (uStack_34 >> 8 & 0xff) << 0x10 |
                     (uStack_34 >> 0x10 & 0xff) << 8 | uStack_34 >> 0x18;
          param_2[1] = local_38 << 0x18 | (local_38 >> 8 & 0xff) << 0x10 |
                       (local_38 >> 0x10 & 0xff) << 8 | local_38 >> 0x18;
          if (param_7 == 0) {
            param_2 = param_2 + 2;
          }
          param_4 = iVar1 + -1;
          if (iVar1 < 1) {
            if (param_5 == (uint *)0x0) {
              return;
            }
            goto LAB_0001d338;
          }
          if (param_3 != (undefined8 *)0x0) goto LAB_0001d282;
LAB_0001d2ec:
          uVar2 = 0;
          uVar3 = 0;
          if (param_6 != 0) break;
LAB_0001d2f6:
          uVar6 = FUN_0001d06c(uVar2 ^ (uint)uVar6,uVar3 ^ (uint)(uVar6 >> 0x20),param_1);
          iVar1 = param_4;
          uVar5 = uVar6;
          if (*(int *)(param_1 + 0x180) != 0) {
            uVar4 = FUN_0001ce90((int)uVar6,(int)(uVar6 >> 0x20),param_1 + 0x80);
            uVar6 = FUN_0001d06c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),param_1 + 0x100);
            uVar5 = uVar6;
          }
        }
      } while( true );
    }
LAB_0001d338:
    uVar3 = (uint)(uVar6 >> 0x20);
    uVar2 = (uint)uVar6;
    param_5[1] = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                 uVar2 >> 0x18;
    *param_5 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
               uVar3 >> 0x18;
  }
  return;
}
