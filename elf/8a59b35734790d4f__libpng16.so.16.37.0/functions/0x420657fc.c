// 功能：实现 png_set_sPLT：设置、写入或发送数据；调用 FUN_42058cec、FUN_42057d90、png_free、strlen、FUN_42058ca0，使用字符串 "too many sPLT chunks"，并访问全局量 LAB_420658e8，根据条件分支处理。
// 名称：png_set_sPLT
// 地址：0x420657fc
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_sPLT(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  size_t sVar2;
  void *pvVar3;
  char *pcVar4;
  void *__src;
  undefined4 *puVar5;
  undefined4 *puVar6;

  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  iVar1 = 0;
  if (param_3 != (undefined4 *)0x0) {
    iVar1 = param_4;
  }
  if ((param_3 != (undefined4 *)0x0 && param_4 != 0) && -1 < iVar1) {
    iVar1 = FUN_42058cec(param_1,*(undefined4 *)(param_2 + 0x100),*(undefined4 *)(param_2 + 0x104),
                         param_4,0x10);
    if (iVar1 == 0) {
      pcVar4 = "too many sPLT chunks";
LAB_420658e8:
      FUN_42057d90(param_1,pcVar4,1);
      return;
    }
    png_free(param_1,*(undefined4 *)(param_2 + 0x100));
    *(int *)(param_2 + 0x100) = iVar1;
    *(uint *)(param_2 + 0xf4) = *(uint *)(param_2 + 0xf4) | 0x20;
    puVar6 = (undefined4 *)(iVar1 + *(int *)(param_2 + 0x104) * 0x10);
    do {
      pcVar4 = (char *)*param_3;
      if ((pcVar4 != (char *)0x0) && (param_3[2] != 0)) {
        *(undefined1 *)(puVar6 + 1) = *(undefined1 *)(param_3 + 1);
        sVar2 = strlen(pcVar4);
        pvVar3 = (void *)FUN_42058ca0(param_1,sVar2 + 1);
        *puVar6 = pvVar3;
        if (pvVar3 != (void *)0x0) {
          memcpy(pvVar3,(void *)*param_3,sVar2 + 1);
          pvVar3 = (void *)FUN_42058cb8(param_1,param_3[3],10);
          puVar6[2] = pvVar3;
          if (pvVar3 != (void *)0x0) {
            __src = (void *)param_3[2];
            iVar1 = param_3[3];
            puVar5 = puVar6 + 4;
            param_3 = param_3 + 4;
            puVar6[3] = iVar1;
            memcpy(pvVar3,__src,iVar1 * 10);
            *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x2000;
            *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 1;
            goto LAB_420658b8;
          }
          png_free(param_1,*puVar6);
          *puVar6 = 0;
        }
        pcVar4 = "sPLT out of memory";
        goto LAB_420658e8;
      }
      FUN_42057d44(param_1,"png_set_sPLT: invalid sPLT");
      puVar5 = puVar6;
LAB_420658b8:
      param_4 = param_4 + -1;
      puVar6 = puVar5;
    } while (param_4 != 0);
  }
  return;
}
