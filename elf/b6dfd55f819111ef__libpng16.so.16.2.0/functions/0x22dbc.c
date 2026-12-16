// 功能：实现 png_set_keep_unknown_chunks：设置、写入或发送数据；调用 FUN_00017596、png_malloc、memcpy、memcmp、png_free，使用字符串 "png_set_keep_unknown_chunks: invalid keep"，并访问全局量 LAB_00022dd4，根据条件分支处理。
// 名称：png_set_keep_unknown_chunks
// 地址：0x22dbc
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_set_keep_unknown_chunks(int param_1,uint param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 *__dest;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;

  if (param_1 == 0) {
    return;
  }
  if (3 < param_2) {
    pcVar2 = "png_set_keep_unknown_chunks: invalid keep";
LAB_00022dd4:
    FUN_00017596(param_1,pcVar2,param_3,param_4);
    return;
  }
  if (param_4 < 1) {
    *(uint *)(param_1 + 0x39c) = param_2;
    if (param_4 == 0) {
      return;
    }
    iVar1 = 0x11;
    puVar7 = &DAT_0002a363;
  }
  else {
    iVar1 = param_4;
    puVar7 = param_3;
    if (param_3 == (undefined4 *)0x0) {
      pcVar2 = "png_set_keep_unknown_chunks: no chunk list";
      goto LAB_00022dd4;
    }
  }
  iVar6 = *(int *)(param_1 + 0x3a0);
  __dest = *(undefined4 **)(param_1 + 0x3a4);
  if (__dest == (undefined4 *)0x0) {
    iVar6 = 0;
  }
  if (0x33333333 < (uint)(iVar1 + iVar6)) {
    pcVar2 = "png_set_keep_unknown_chunks: too many chunks";
    goto LAB_00022dd4;
  }
  if (param_2 == 0) {
    if (iVar6 != 0) goto LAB_00022e8c;
LAB_00022e6c:
    __dest = (undefined4 *)0x0;
  }
  else {
    __dest = (undefined4 *)png_malloc(param_1,(iVar1 + iVar6) * 5);
    if (iVar6 == 0) {
LAB_00022e8c:
      if (__dest == (undefined4 *)0x0) goto LAB_00022e6c;
    }
    else {
      memcpy(__dest,*(void **)(param_1 + 0x3a4),iVar6 * 5);
    }
    puVar4 = (undefined4 *)(iVar1 * 5 + (int)puVar7);
    for (; puVar7 != puVar4; puVar7 = (undefined4 *)((int)puVar7 + 5)) {
      for (puVar5 = __dest; puVar5 != (undefined4 *)((int)__dest + iVar6 * 5);
          puVar5 = (undefined4 *)((int)puVar5 + 5)) {
        iVar1 = memcmp(puVar5,puVar7,4);
        if (iVar1 == 0) goto LAB_00022eba;
      }
      if (param_2 != 0) {
        iVar6 = iVar6 + 1;
        *puVar5 = *puVar7;
LAB_00022eba:
        *(char *)(puVar5 + 1) = (char)param_2;
      }
    }
    puVar5 = (undefined4 *)0x0;
    puVar7 = __dest;
    for (puVar4 = __dest; puVar4 != (undefined4 *)(iVar6 * 5 + (int)__dest);
        puVar4 = (undefined4 *)((int)puVar4 + 5)) {
      puVar3 = puVar7;
      if (*(char *)(puVar4 + 1) != '\0') {
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        puVar3 = (undefined4 *)((int)puVar7 + 5);
        if (puVar4 != puVar7) {
          *puVar7 = *puVar4;
          *(undefined1 *)(puVar7 + 1) = *(undefined1 *)(puVar4 + 1);
        }
      }
      puVar7 = puVar3;
    }
    if (puVar5 != (undefined4 *)0x0) goto LAB_00022e70;
    if (__dest == *(undefined4 **)(param_1 + 0x3a4)) goto LAB_00022e6c;
    png_free(param_1,__dest);
    __dest = puVar5;
  }
  puVar5 = __dest;
LAB_00022e70:
  *(undefined4 **)(param_1 + 0x3a0) = puVar5;
  if (*(undefined4 **)(param_1 + 0x3a4) != __dest) {
    if (*(undefined4 **)(param_1 + 0x3a4) != (undefined4 *)0x0) {
      png_free(param_1);
    }
    *(undefined4 **)(param_1 + 0x3a4) = __dest;
  }
  return;
}
