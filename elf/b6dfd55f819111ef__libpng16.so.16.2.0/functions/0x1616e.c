// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00015ff0、png_error，使用字符串 "internal error handling cHRM coefficients"，并访问全局量 LAB_0001620e，根据条件分支处理。
// 名称：FUN_0001616e
// 地址：0x1616e
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_0001616e(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  uint local_1c;
  uint local_18;
  uint local_14 [2];

  if (*(char *)(param_1 + 0x3a9) != '\0') {
    return;
  }
  if (-1 < (int)((uint)*(ushort *)(param_1 + 0x46e) << 0x1e)) {
    return;
  }
  local_18 = *(uint *)(param_1 + 0x458);
  local_1c = *(uint *)(param_1 + 0x44c);
  local_14[0] = *(uint *)(param_1 + 0x464);
  iVar3 = local_18 + local_1c + local_14[0];
  if ((((((0 < iVar3) && (-1 < (int)local_1c)) &&
        (iVar1 = FUN_00015ff0(&local_1c,local_1c,0x8000,iVar3), iVar1 != 0)) &&
       ((local_1c < 0x8001 && (-1 < (int)local_18)))) &&
      ((iVar1 = FUN_00015ff0(&local_18,local_18,0x8000,iVar3), iVar1 != 0 &&
       ((local_18 < 0x8001 && (-1 < (int)local_14[0])))))) &&
     ((iVar3 = FUN_00015ff0(local_14,local_14[0],0x8000,iVar3), iVar3 != 0 && (local_14[0] < 0x8001)
      ))) {
    iVar3 = local_1c + local_18 + local_14[0];
    if (iVar3 < 0x8002) {
      if (iVar3 == 0x8001) {
        iVar3 = -1;
LAB_0001620e:
        if ((int)local_18 < (int)local_1c) {
LAB_0001623e:
          if ((int)local_1c < (int)local_14[0]) {
LAB_00016248:
            local_14[0] = local_14[0] + iVar3;
          }
          else {
            local_1c = local_1c + iVar3;
          }
        }
        else {
          if ((int)local_18 < (int)local_14[0]) {
            if (local_1c == local_18) goto LAB_0001623e;
            goto LAB_00016248;
          }
          local_18 = local_18 + iVar3;
        }
      }
      else if (iVar3 != 0x8000) {
        iVar3 = 1;
        goto LAB_0001620e;
      }
      if (local_1c + local_18 + local_14[0] == 0x8000) {
        *(short *)(param_1 + 0x3aa) = (short)local_1c;
        *(short *)(param_1 + 0x3ac) = (short)local_18;
        return;
      }
      pcVar2 = "internal error handling cHRM coefficients";
      goto LAB_0001622e;
    }
  }
  pcVar2 = "internal error handling cHRM->XYZ";
LAB_0001622e:
                    /* WARNING: Subroutine does not return */
  png_error(param_1,pcVar2);
}
