// 功能：实现 avpriv_new_chapter：初始化、分配或创建对象并建立所需关联；调用 SBORROW4、av_log、av_mallocz、av_dynarray_add、av_dict_set，使用字符串 "Chapter end time %lld before start %lld "，并访问全局量 LAB_000a3916，根据条件分支处理。
// 名称：avpriv_new_chapter
// 地址：0xa38c0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int * avpriv_new_chapter(int param_1,int param_2,int param_3,int param_4,uint param_5,int param_6,
                        uint param_7,int param_8,undefined4 param_9)

{
  int *piVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;

  if ((int)((param_8 - param_6) - (uint)(param_7 < param_5)) < 0 !=
      (SBORROW4(param_8,param_6) != SBORROW4(param_8 - param_6,(uint)(param_7 < param_5))) &&
      (param_8 != -0x80000000 || param_7 != 0)) {
    av_log(param_1,0x10,"Chapter end time %lld before start %lld\n",param_4,param_7,param_8,param_5,
           param_6);
    return (int *)0x0;
  }
  if (*(int *)(param_1 + 0x46c) != 0) {
    piVar1 = (int *)0x0;
    puVar2 = *(undefined4 **)(param_1 + 0x470);
    do {
      puVar3 = puVar2 + 1;
      if (*(int *)*puVar2 == param_2) {
        piVar1 = (int *)*puVar2;
      }
      puVar2 = puVar3;
    } while (puVar3 != *(undefined4 **)(param_1 + 0x470) + *(int *)(param_1 + 0x46c));
    if (piVar1 != (int *)0x0) goto LAB_000a3916;
  }
  piVar1 = (int *)av_mallocz(0x28);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  av_dynarray_add(param_1 + 0x470,param_1 + 0x46c,piVar1);
LAB_000a3916:
  av_dict_set(piVar1 + 8,"title",param_9,0);
  *piVar1 = param_2;
  piVar1[1] = param_3;
  piVar1[2] = param_4;
  piVar1[4] = param_5;
  piVar1[5] = param_6;
  piVar1[6] = param_7;
  piVar1[7] = param_8;
  return piVar1;
}
