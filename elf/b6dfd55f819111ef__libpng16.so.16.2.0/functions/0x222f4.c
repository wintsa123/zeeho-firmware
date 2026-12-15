// 功能：实现 png_set_pCAL：设置、写入或发送数据；调用 strlen、png_malloc_warn、memcpy、memset、png_warning，使用字符串 "Insufficient memory for pCAL purpose"，根据条件分支处理，包含循环遍历。
// 名称：png_set_pCAL
// 地址：0x222f4
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_set_pCAL(int param_1,int param_2,char *param_3,undefined4 param_4,undefined4 param_5,
                 uint param_6,uint param_7,char *param_8,undefined4 *param_9)

{
  size_t sVar1;
  void *pvVar2;
  undefined4 uVar3;
  char *pcVar4;
  void *__src;
  int iVar5;
  uint uVar6;
  size_t sVar7;
  undefined4 *puVar8;

  if ((((param_1 == 0) || (param_2 == 0)) || (param_3 == (char *)0x0)) ||
     ((param_8 == (char *)0x0 || ((0 < (int)param_7 && (param_9 == (undefined4 *)0x0)))))) {
    return;
  }
  sVar1 = strlen(param_3);
  if (param_6 < 4) {
    if (param_7 < 0x100) {
      uVar6 = 0;
      while( true ) {
        if (uVar6 == param_7) {
          pvVar2 = (void *)png_malloc_warn(param_1,sVar1 + 1);
          *(void **)(param_2 + 0xd0) = pvVar2;
          if (pvVar2 == (void *)0x0) {
            pcVar4 = "Insufficient memory for pCAL purpose";
          }
          else {
            memcpy(pvVar2,param_3,sVar1 + 1);
            *(char *)(param_2 + 0xe5) = (char)uVar6;
            *(undefined4 *)(param_2 + 0xd4) = param_4;
            *(undefined4 *)(param_2 + 0xd8) = param_5;
            *(char *)(param_2 + 0xe4) = (char)param_6;
            sVar1 = strlen(param_8);
            pvVar2 = (void *)png_malloc_warn(param_1,sVar1 + 1);
            *(void **)(param_2 + 0xdc) = pvVar2;
            if (pvVar2 == (void *)0x0) {
              pcVar4 = "Insufficient memory for pCAL units";
            }
            else {
              sVar7 = (uVar6 + 1) * 4;
              memcpy(pvVar2,param_8,sVar1 + 1);
              pvVar2 = (void *)png_malloc_warn(param_1,sVar7);
              *(void **)(param_2 + 0xe0) = pvVar2;
              if (pvVar2 == (void *)0x0) {
                pcVar4 = "Insufficient memory for pCAL params";
              }
              else {
                memset(pvVar2,0,sVar7);
                puVar8 = param_9;
                while( true ) {
                  if (puVar8 == param_9 + uVar6) {
                    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x400;
                    *(uint *)(param_2 + 0xe8) = *(uint *)(param_2 + 0xe8) | 0x80;
                    return;
                  }
                  sVar1 = strlen((char *)*puVar8);
                  iVar5 = *(int *)(param_2 + 0xe0);
                  uVar3 = png_malloc_warn(param_1,sVar1 + 1);
                  *(undefined4 *)((int)puVar8 + (iVar5 - (int)param_9)) = uVar3;
                  pvVar2 = *(void **)((int)puVar8 + (*(int *)(param_2 + 0xe0) - (int)param_9));
                  if (pvVar2 == (void *)0x0) break;
                  __src = (void *)*puVar8;
                  puVar8 = puVar8 + 1;
                  memcpy(pvVar2,__src,sVar1 + 1);
                }
                pcVar4 = "Insufficient memory for pCAL parameter";
              }
            }
          }
          png_warning(param_1,pcVar4);
          return;
        }
        pcVar4 = (char *)param_9[uVar6];
        if (pcVar4 == (char *)0x0) break;
        sVar7 = strlen(pcVar4);
        iVar5 = FUN_00015b12(pcVar4,sVar7);
        if (iVar5 == 0) break;
        uVar6 = uVar6 + 1;
      }
      pcVar4 = "Invalid format for pCAL parameter";
    }
    else {
      pcVar4 = "Invalid pCAL parameter count";
    }
  }
  else {
    pcVar4 = "Invalid pCAL equation type";
  }
                    /* WARNING: Subroutine does not return */
  png_error(param_1,pcVar4);
}
