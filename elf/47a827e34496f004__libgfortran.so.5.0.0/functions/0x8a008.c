// 功能：实现 CFI_setpointer：处理相关业务逻辑；调用 fwrite、fprintf、result、source，使用字符串 "CFI_setpointer: Result is NULL. "，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：CFI_setpointer
// 地址：0x8a008
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 CFI_setpointer(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int param3;

  if (DAT_000c49cc == 0) {
    if (param_2 == (undefined4 *)0x0) {
LAB_0008a05a:
      *param_1 = 0;
      *(undefined1 *)((int)param_1 + 0xd) = 0;
      param_1[2] = 1;
      return 0;
    }
    param3 = (int)*(char *)(param_2 + 3);
  }
  else {
    if (param_1 == (undefined4 *)0x0) {
      fwrite("CFI_setpointer: Result is NULL.\n",1,0x20,stderr);
      return 10;
    }
    if (param_2 == (undefined4 *)0x0) goto LAB_0008a05a;
    if (param_1[1] != param_2[1]) {
      fprintf(stderr,
              "CFI_setpointer: Element lengths of result (result->elem_len = %d) and source (source->elem_len = %d) must be the same.\n"
              ,param_1[1],param_2[1]);
      return 4;
    }
    param3 = (int)*(char *)(param_2 + 3);
    if (*(char *)(param_1 + 3) != param3) {
      fprintf(stderr,
              "CFI_setpointer: Ranks of result (result->rank = %d) and source (source->rank = %d) must be the same.\n"
              ,(int)*(char *)(param_1 + 3),param3);
      return 5;
    }
    if ((int)*(short *)((int)param_1 + 0xe) != (int)*(short *)((int)param_2 + 0xe)) {
      fprintf(stderr,
              "CFI_setpointer: Types of result (result->type= %d) and source (source->type = %d) must be the same.\n"
              ,(int)*(short *)((int)param_1 + 0xe),(int)*(short *)((int)param_2 + 0xe));
      return 6;
    }
  }
  uVar1 = *(undefined1 *)((int)param_2 + 0xd);
  uVar2 = param_2[2];
  *param_1 = *param_2;
  *(undefined1 *)((int)param_1 + 0xd) = uVar1;
  param_1[2] = uVar2;
  if (0 < param3) {
    puVar3 = param_1;
    puVar5 = param_3;
    do {
      if (param_3 == (undefined4 *)0x0) {
        uVar2 = param_2[4];
      }
      else {
        uVar2 = *puVar5;
      }
      puVar3[4] = uVar2;
      puVar4 = puVar3 + 3;
      puVar5 = puVar5 + 1;
      puVar3[5] = param_2[5];
      puVar3[6] = param_2[6];
      puVar3 = puVar4;
      param_2 = param_2 + 3;
    } while (puVar4 != param_1 + (short)param3 * 3);
  }
  return 0;
}
