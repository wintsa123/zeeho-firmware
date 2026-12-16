// 功能：实现 png_set_pCAL：设置、写入或发送数据；调用 strlen、FUN_42055e88、png_malloc_warn、memcpy、memset，使用字符串 "Invalid format for pCAL parameter"，并访问全局量 LAB_42064ed8，根据条件分支处理。
// 名称：png_set_pCAL
// 地址：0x42064e50
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_pCAL(int param_1,int param_2,char *param_3,undefined4 param_4,undefined4 param_5,
                 uint param_6,uint param_7,char *param_8,int param_9)

{
  size_t sVar1;
  void *pvVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  size_t sVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;

  if (((param_2 == 0 || param_1 == 0) || (param_8 == (char *)0x0 || param_3 == (char *)0x0)) ||
     (param_9 == 0 && 0 < (int)param_7)) {
    return;
  }
  if (param_6 < 4) {
    if (param_7 < 0x100) {
      sVar1 = strlen(param_3);
      if (0 < (int)param_7) {
        puVar8 = (undefined4 *)(param_9 + -4);
        uVar7 = 0;
        do {
          puVar8 = puVar8 + 1;
          pcVar4 = (char *)*puVar8;
          uVar7 = uVar7 + 1;
          if (pcVar4 == (char *)0x0) {
LAB_42064ed8:
            pcVar4 = "Invalid format for pCAL parameter";
            goto LAB_42064ee0;
          }
          sVar6 = strlen(pcVar4);
          iVar5 = FUN_42055e88(pcVar4,sVar6);
          if (iVar5 == 0) goto LAB_42064ed8;
        } while (param_7 != uVar7);
      }
      pvVar2 = (void *)png_malloc_warn(param_1,sVar1 + 1);
      *(void **)(param_2 + 0xdc) = pvVar2;
      if (pvVar2 != (void *)0x0) {
        memcpy(pvVar2,param_3,sVar1 + 1);
        *(char *)(param_2 + 0xf1) = (char)param_7;
        *(undefined4 *)(param_2 + 0xe0) = param_4;
        *(undefined4 *)(param_2 + 0xe4) = param_5;
        *(char *)(param_2 + 0xf0) = (char)param_6;
        sVar1 = strlen(param_8);
        pvVar2 = (void *)png_malloc_warn(param_1,sVar1 + 1);
        *(void **)(param_2 + 0xe8) = pvVar2;
        if (pvVar2 == (void *)0x0) {
          pcVar4 = "Insufficient memory for pCAL units";
        }
        else {
          sVar6 = (param_7 + 1) * 4;
          memcpy(pvVar2,param_8,sVar1 + 1);
          pvVar2 = (void *)png_malloc_warn(param_1,sVar6);
          *(void **)(param_2 + 0xec) = pvVar2;
          if (pvVar2 != (void *)0x0) {
            memset(pvVar2,0,sVar6);
            if (0 < (int)param_7) {
              uVar7 = 0;
              puVar8 = (undefined4 *)(param_9 + -4);
              do {
                puVar8 = puVar8 + 1;
                sVar1 = strlen((char *)*puVar8);
                iVar9 = *(int *)(param_2 + 0xec);
                uVar3 = png_malloc_warn(param_1,sVar1 + 1);
                iVar5 = *(int *)(param_2 + 0xec);
                *(undefined4 *)(iVar9 + uVar7 * 4) = uVar3;
                pvVar2 = *(void **)(iVar5 + uVar7 * 4);
                uVar7 = uVar7 + 1;
                if (pvVar2 == (void *)0x0) {
                  pcVar4 = "Insufficient memory for pCAL parameter";
                  goto LAB_42064fbc;
                }
                memcpy(pvVar2,(void *)*puVar8,sVar1 + 1);
              } while (param_7 != uVar7);
            }
            *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x400;
            *(uint *)(param_2 + 0xf4) = *(uint *)(param_2 + 0xf4) | 0x80;
            return;
          }
          pcVar4 = "Insufficient memory for pCAL params";
        }
LAB_42064fbc:
        png_warning(param_1,pcVar4);
        return;
      }
      pcVar4 = "Insufficient memory for pCAL purpose";
    }
    else {
      pcVar4 = "Invalid pCAL parameter count";
    }
  }
  else {
    pcVar4 = "Invalid pCAL equation type";
  }
LAB_42064ee0:
  FUN_42057d90(param_1,pcVar4,1);
  return;
}
