// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcmp、memset、FUN_00097710、strlen，使用字符串 "WFA-SimpleConfig-Enrollee-1-0"，并访问全局量 LAB_00093466，根据条件分支处理。
// 名称：FUN_00093398
// 地址：0x93398
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 * FUN_00093398(int param_1,void *param_2,size_t param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  size_t sVar4;

  iVar3 = *(int *)(param_1 + 8);
  puVar2 = *(undefined4 **)(iVar3 + 0x70);
  if (*(int *)(iVar3 + 0x2b0) != 0) {
    if (param_3 == 0x1d) {
      iVar3 = memcmp(param_2,"WFA-SimpleConfig-Enrollee-1-0",0x1d);
      if (iVar3 != 0) goto LAB_00093466;
      puVar2 = (undefined4 *)&DAT_00172528;
      memset(&DAT_00172528,0,0x74);
      DAT_00172538 = FUN_00097710(&DAT_0011f5d5,&DAT_00172534);
    }
    else {
      if ((param_3 != 0x1e) ||
         (iVar1 = memcmp(param_2,"WFA-SimpleConfig-Registrar-1-0",0x1e), iVar1 != 0))
      goto LAB_00093466;
      memset(&DAT_0017259c,0,0x74);
      DAT_001725ac = FUN_00097710(&DAT_0011f5d5,&DAT_001725a8);
      DAT_001725e8 = *(char **)(iVar3 + 0x2f4);
      sVar4 = 0;
      if (DAT_001725e8 != (char *)0x0) {
        sVar4 = strlen(DAT_001725e8);
      }
      puVar2 = (undefined4 *)&DAT_0017259c;
      DAT_001725ec = sVar4;
    }
    return puVar2;
  }
LAB_00093466:
  do {
    if (puVar2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if ((param_4 == 0) && (puVar2[1] == 0)) {
      return puVar2;
    }
    if (puVar2[0x17] == (uint)(param_4 != 0)) {
      sVar4 = puVar2[2];
      if ((int)((uint)*(byte *)(puVar2 + 0x19) << 0x1f) < 0) {
        if (param_3 < sVar4) goto LAB_00093464;
        iVar3 = memcmp((void *)puVar2[1],param_2,sVar4);
        if (iVar3 == 0) {
          return puVar2;
        }
      }
      if ((sVar4 == param_3) && (iVar3 = memcmp((void *)puVar2[1],param_2,param_3), iVar3 == 0)) {
        return puVar2;
      }
    }
LAB_00093464:
    puVar2 = (undefined4 *)*puVar2;
  } while( true );
}
