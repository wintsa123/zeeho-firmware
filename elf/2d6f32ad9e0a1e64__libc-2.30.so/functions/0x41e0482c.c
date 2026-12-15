// 功能：实现 getfsspec：处理相关业务逻辑；调用 FUN_41e04798、getmntent_r、strcmp、hasmntopt，操作全局量 DAT_41e47128、DAT_41e4712c，根据条件分支处理，包含循环遍历。
// 名称：getfsspec
// 地址：0x41e0482c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 * getfsspec(char *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined *puVar4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;

  puVar1 = (undefined4 *)FUN_41e04798(1);
  if (puVar1 != (undefined4 *)0x0) {
    while (puVar3 = (undefined4 *)getmntent_r(*puVar1,puVar1 + 2,puVar1[1],0x1fc0),
          puVar3 != (undefined4 *)0x0) {
      iVar2 = strcmp((char *)*puVar3,param_1);
      if (iVar2 == 0) {
        puVar3 = puVar1 + 2;
        puVar1[8] = puVar1[2];
        puVar1[9] = puVar1[3];
        puVar4 = &DAT_41e47128;
        puVar1[10] = puVar1[4];
        puVar1[0xb] = puVar1[5];
        iVar2 = hasmntopt(puVar3,&DAT_41e47128,puVar1[4],puVar1[5],extraout_r3,unaff_r4,unaff_r5,
                          unaff_r6);
        if (iVar2 == 0) {
          puVar4 = &DAT_41e4712c;
          iVar2 = hasmntopt(puVar3,&DAT_41e4712c);
          if (iVar2 == 0) {
            puVar4 = &DAT_41e47124;
            iVar2 = hasmntopt(puVar3,&DAT_41e47124);
            if (iVar2 == 0) {
              puVar4 = &DAT_41e47130;
              iVar2 = hasmntopt(puVar3,&DAT_41e47130);
              if (iVar2 == 0) {
                puVar4 = &DAT_41e47120;
                iVar2 = hasmntopt(puVar3,&DAT_41e47120);
                if (iVar2 == 0) {
                  puVar4 = &DAT_41e47134;
                }
              }
            }
          }
        }
        puVar1[0xc] = puVar4;
        puVar1[0xd] = puVar1[6];
        puVar1[0xe] = puVar1[7];
        return puVar1 + 8;
      }
    }
  }
  return (undefined4 *)0x0;
}
