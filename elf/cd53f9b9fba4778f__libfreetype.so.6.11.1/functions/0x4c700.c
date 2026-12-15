// 功能：实现 FT_Stream_OpenGzip：初始化、分配或创建对象并建立所需关联；调用 FUN_0004c444、ft_mem_qalloc、ft_mem_free、FT_Stream_Pos、inflateInit2_，使用字符串 "1.2.11"，并访问全局量 LAB_0004c778，根据条件分支处理。
// 名称：FT_Stream_OpenGzip
// 地址：0x4c700
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_Stream_OpenGzip(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_30;
  int local_2c [2];

  uVar4 = *(undefined4 *)(param_2 + 0x1c);
  local_30 = FUN_0004c444(param_2);
  if (local_30 != 0) {
    return local_30;
  }
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *param_1 = 0;
  param_1[1] = uVar6;
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[4] = 0;
  param_1[5] = uVar6;
  param_1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[8] = 0;
  param_1[9] = uVar6;
  param_1[7] = uVar4;
  piVar1 = (int *)ft_mem_qalloc(uVar4,0x2054,&local_30);
  if (local_30 == 0) {
    iVar3 = param_1[7];
    *piVar1 = param_2;
    piVar1[1] = (int)param_1;
    piVar1[0x812] = 0;
    piVar1[2] = iVar3;
    piVar1[0x814] = (int)(piVar1 + 0x812);
    piVar1[0x813] = (int)(piVar1 + 0x812);
    iVar3 = FUN_0004c444(param_2);
    if (iVar3 != 0) {
      local_30 = iVar3;
LAB_0004c778:
      ft_mem_free(uVar4,piVar1);
      return local_30;
    }
    iVar3 = FT_Stream_Pos(param_2);
    piVar1[0xd] = *(int *)(param_2 + 0x1c);
    piVar1[0xb] = (int)&LAB_0004c430_1;
    piVar1[4] = 0;
    piVar1[0xc] = (int)&DAT_0004c42d;
    piVar1[0x11] = iVar3;
    piVar1[3] = (int)(piVar1 + 0x412);
    iVar3 = inflateInit2_(piVar1 + 3,0xfffffff1,"1.2.11",0x38);
    if ((iVar3 != 0) || (piVar1[3] == 0)) {
      local_30 = 3;
      goto LAB_0004c778;
    }
    param_1[3] = piVar1;
    local_30 = 0;
  }
  uVar6 = *(undefined4 *)(param_2 + 8);
  iVar3 = FT_Stream_Seek(param_2,*(int *)(param_2 + 4) + -4);
  if (iVar3 == 0) {
    iVar3 = FT_Stream_ReadULong(param_2,local_2c);
    if (local_2c[0] == 0) {
      FT_Stream_Seek(param_2,uVar6);
      if (iVar3 - 1U < 0x9fff) {
        uVar6 = ft_mem_alloc(uVar4,iVar3,&local_30);
        iVar5 = 0;
        if (local_30 == 0) {
          iVar2 = FUN_0004c5f4(piVar1,0,uVar6,iVar3);
          if (iVar2 == iVar3) {
            inflateEnd(piVar1 + 3);
            piVar1[0xb] = 0;
            piVar1[0xc] = 0;
            piVar1[0xd] = 0;
            piVar1[3] = 0;
            piVar1[6] = 0;
            piVar1[4] = 0;
            piVar1[7] = 0;
            piVar1[2] = 0;
            *piVar1 = 0;
            piVar1[1] = 0;
            ft_mem_free(uVar4,piVar1);
            param_1[2] = 0;
            param_1[3] = 0;
            param_1[5] = 0;
            *param_1 = uVar6;
            param_1[1] = iVar2;
            param_1[6] = 0x4c515;
            return local_30;
          }
          FUN_0004c5f4(piVar1,0,0,0);
          ft_mem_free(uVar4,uVar6);
        }
        goto LAB_0004c7de;
      }
    }
    else {
      FT_Stream_Seek(param_2,uVar6);
    }
  }
  iVar5 = local_30;
LAB_0004c7de:
  param_1[1] = 0x7fffffff;
  param_1[5] = &LAB_0004c6fc_1;
  param_1[6] = 0x4c515;
  param_1[2] = 0;
  *param_1 = 0;
  return iVar5;
}
