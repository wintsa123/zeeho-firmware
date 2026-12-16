// 功能：实现 png_set_sCAL_s：设置、写入或发送数据；调用 png_error、strlen、FUN_42055e88、png_malloc_warn、memcpy，使用字符串 "Invalid sCAL unit"，根据条件分支处理，读写参数对象字段。
// 名称：png_set_sCAL_s
// 地址：0x4206500c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_sCAL_s(int param_1,int param_2,int param_3,char *param_4,char *param_5)

{
  size_t sVar1;
  int iVar2;
  size_t sVar3;
  void *pvVar4;

  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  if (1 < param_3 - 1U) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"Invalid sCAL unit");
  }
  if ((((param_4 == (char *)0x0) || (sVar1 = strlen(param_4), sVar1 == 0)) || (*param_4 == '-')) ||
     (iVar2 = FUN_42055e88(param_4,sVar1), iVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"Invalid sCAL width");
  }
  if (((param_5 == (char *)0x0) || (sVar3 = strlen(param_5), sVar3 == 0)) ||
     ((*param_5 == '-' || (iVar2 = FUN_42055e88(param_5,sVar3), iVar2 == 0)))) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"Invalid sCAL height");
  }
  *(char *)(param_2 + 0x108) = (char)param_3;
  pvVar4 = (void *)png_malloc_warn(param_1,sVar1 + 1);
  *(void **)(param_2 + 0x10c) = pvVar4;
  if (pvVar4 != (void *)0x0) {
    memcpy(pvVar4,param_4,sVar1 + 1);
    pvVar4 = (void *)png_malloc_warn(param_1,sVar3 + 1);
    *(void **)(param_2 + 0x110) = pvVar4;
    if (pvVar4 != (void *)0x0) {
      memcpy(pvVar4,param_5,sVar3 + 1);
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x4000;
      *(uint *)(param_2 + 0xf4) = *(uint *)(param_2 + 0xf4) | 0x100;
      return;
    }
    png_free(param_1,*(undefined4 *)(param_2 + 0x10c));
    *(undefined4 *)(param_2 + 0x10c) = 0;
  }
  png_warning(param_1,"Memory allocation failed while processing sCAL");
  return;
}
