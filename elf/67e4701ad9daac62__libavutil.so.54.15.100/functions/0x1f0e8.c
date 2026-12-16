// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strtod、FUN_0001e7a0、VectorSignedToFloat、av_expr_free、av_mallocz，操作全局量 LAB_0001f12a、LAB_0001f13e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001f0e8
// 地址：0x1f0e8
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int FUN_0001f0e8(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char cVar5;
  char *__nptr;
  uint uVar6;
  uint in_fpscr;
  double dVar7;
  uint local_44;
  undefined4 *local_3c;
  int local_38;
  char *local_34 [2];

  pcVar3 = *(char **)(param_2 + 8);
  cVar5 = *pcVar3;
  if (cVar5 == '-') {
    strtod(pcVar3,local_34);
    pcVar3 = *(char **)(param_2 + 8);
    if (((pcVar3 != local_34[0]) && (*local_34[0] == 'd')) && (local_34[0][1] == 'B')) {
      iVar4 = FUN_0001e7a0(&local_3c,param_2);
      local_44 = 0;
      goto LAB_0001f12a;
    }
    cVar5 = *pcVar3;
  }
  if (cVar5 == '+') {
    local_44 = 1;
  }
  else {
    local_44 = -(uint)(cVar5 == '-');
  }
  *(char **)(param_2 + 8) = pcVar3 + (local_44 & 1);
  iVar4 = FUN_0001e7a0(&local_3c,param_2);
LAB_0001f12a:
  if (iVar4 < 0) {
    return iVar4;
  }
  do {
    do {
      puVar1 = local_3c;
      pcVar3 = *(char **)(param_2 + 8);
      if (*pcVar3 != '^') {
        if (local_3c != (undefined4 *)0x0) {
          dVar7 = (double)VectorSignedToFloat(local_44 | 1,(byte)(in_fpscr >> 0x16) & 3);
          *(double *)(local_3c + 2) = *(double *)(local_3c + 2) * dVar7;
        }
        *param_1 = local_3c;
        return 0;
      }
      __nptr = pcVar3 + 1;
      *(char **)(param_2 + 8) = __nptr;
      cVar5 = pcVar3[1];
      if (cVar5 == '-') {
        strtod(__nptr,local_34);
        __nptr = *(char **)(param_2 + 8);
        if (((__nptr == local_34[0]) || (*local_34[0] != 'd')) || (local_34[0][1] != 'B')) {
          cVar5 = *__nptr;
          goto LAB_0001f13e;
        }
        iVar4 = FUN_0001e7a0(&local_38,param_2);
        uVar6 = 0;
      }
      else {
LAB_0001f13e:
        if (cVar5 == '+') {
          uVar6 = 1;
        }
        else {
          uVar6 = -(uint)(cVar5 == '-');
        }
        *(char **)(param_2 + 8) = __nptr + (uVar6 & 1);
        iVar4 = FUN_0001e7a0(&local_38,param_2);
      }
      iVar2 = local_38;
      if (iVar4 < 0) {
        av_expr_free(puVar1);
        return iVar4;
      }
      local_3c = (undefined4 *)av_mallocz(0x28);
      if (local_3c == (undefined4 *)0x0) {
        av_expr_free(puVar1);
        av_expr_free(local_38);
        return -0xc;
      }
      *(undefined8 *)(local_3c + 2) = 0x3ff0000000000000;
      local_3c[5] = puVar1;
      local_3c[6] = iVar2;
      *local_3c = 0x12;
    } while (iVar2 == 0);
    dVar7 = (double)VectorSignedToFloat(uVar6 | 1,(byte)(in_fpscr >> 0x16) & 3);
    *(double *)(iVar2 + 8) = *(double *)(iVar2 + 8) * dVar7;
  } while( true );
}
