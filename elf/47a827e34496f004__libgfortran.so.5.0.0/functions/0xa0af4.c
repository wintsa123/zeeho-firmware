// 功能：实现 _gfortran_string_minmax_char4：处理相关业务逻辑；调用 _gfortran_runtime_error、_gfortran_compare_string_char4、FUN_000229a8、memcpy，使用字符串 "First argument of \'%s\' intrinsic should be …"，并访问全局量 DAT_000b1ba4，根据条件分支处理。
// 名称：_gfortran_string_minmax_char4
// 地址：0xa0af4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_string_minmax_char4
               (uint *param_1,undefined4 *param_2,int param_3,int param_4,uint param_5,void *param_6
               ,undefined4 param_7,undefined4 param_8,undefined1 param_9)

{
  int iVar1;
  undefined *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;
  undefined1 *puVar5;
  void *pvVar6;
  uint uVar7;
  int iVar8;

  *param_1 = param_5;
  if (param_6 == (void *)0x0) {
    if (param_3 < 1) {
      puVar2 = &DAT_000b1ba4;
    }
    else {
      puVar2 = &DAT_000b1ba0;
    }
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("First argument of \'%s\' intrinsic should be present",puVar2);
  }
  if (1 < param_4) {
    puVar5 = &param_9;
    iVar8 = 1;
    do {
      pvVar6 = *(void **)(puVar5 + -4);
      uVar7 = *(uint *)(puVar5 + -8);
      if (pvVar6 == (void *)0x0) {
        if (iVar8 == 1) {
          if (param_3 < 1) {
            puVar2 = &DAT_000b1ba4;
          }
          else {
            puVar2 = &DAT_000b1ba0;
          }
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("Second argument of \'%s\' intrinsic should be present",puVar2);
        }
      }
      else {
        if (*param_1 < uVar7) {
          *param_1 = uVar7;
        }
        iVar1 = _gfortran_compare_string_char4(param_5,param_6,uVar7,pvVar6);
        if (param_3 * iVar1 < 0) {
          param_6 = pvVar6;
          param_5 = uVar7;
        }
      }
      iVar8 = iVar8 + 1;
      puVar5 = puVar5 + 8;
    } while (param_4 != iVar8);
  }
  if (*param_1 == 0) {
    *param_2 = &DAT_000c4864;
  }
  else {
    pvVar6 = (void *)FUN_000229a8(*param_1,4);
    memcpy(pvVar6,param_6,param_5 * 4);
    uVar7 = *param_1;
    if (uVar7 != param_5) {
      puVar3 = (undefined4 *)((int)pvVar6 + param_5 * 4);
      do {
        puVar4 = puVar3 + 1;
        *puVar3 = 0x20;
        puVar3 = puVar4;
      } while ((undefined4 *)((int)pvVar6 + uVar7 * 4) != puVar4);
    }
    *param_2 = pvVar6;
  }
  return;
}
