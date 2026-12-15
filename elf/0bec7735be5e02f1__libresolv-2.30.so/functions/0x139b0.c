// 功能：实现 __p_secstodate：处理相关业务逻辑；调用 __gmtime_r、coprocessor_movefromRt、sprintf，使用字符串 "%04d%02d%02d%02d%02d%02d"，并访问全局量 DAT_0002c240，根据条件分支处理。
// 名称：__p_secstodate
// 地址：0x139b0
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

undefined4 * __p_secstodate(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_40;
  undefined1 auStack_3c [44];

  if ((param_1 < 0) ||
     (local_40 = param_1, piVar1 = (int *)__gmtime_r(&local_40,auStack_3c), piVar1 == (int *)0x0)) {
    puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    DAT_0002c240._0_1_ = '<';
    DAT_0002c240._1_1_ = 'o';
    DAT_0002c240._2_1_ = 'v';
    DAT_0002c240._3_1_ = 'e';
    DAT_0002c244._0_1_ = 'r';
    DAT_0002c244._1_1_ = 'f';
    DAT_0002c244._2_1_ = 'l';
    DAT_0002c244._3_1_ = 'o';
    DAT_0002c248 = 0x3e77;
    DAT_0002c24a = 0;
    *puVar4 = 0x4b;
  }
  else {
    iVar3 = piVar1[4];
    iVar2 = piVar1[5];
    piVar1[5] = iVar2 + 0x76c;
    piVar1[4] = iVar3 + 1;
    sprintf((char *)&DAT_0002c240,"%04d%02d%02d%02d%02d%02d",iVar2 + 0x76c,iVar3 + 1,piVar1[3],
            piVar1[2],piVar1[1],*piVar1);
  }
  return &DAT_0002c240;
}
