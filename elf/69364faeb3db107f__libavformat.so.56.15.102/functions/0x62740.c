// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_seek、FUN_00061f54、avio_skip，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00062740
// 地址：0x62740
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined8 FUN_00062740(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int extraout_r1;
  int iVar2;
  int local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  int local_30;
  int iStack_2c;

  local_40 = *param_3;
  uStack_3c = param_3[1];
  avio_seek(*(undefined4 *)(param_1 + 0x10),param_2,local_40,uStack_3c,0);
  if (-1 < extraout_r1) {
    while( true ) {
      iVar1 = FUN_00061f54(param_1,&local_40,&local_44,auStack_38,&local_30);
      if (iVar1 < 0) break;
      iVar2 = local_44;
      if ((*(int *)(*(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4) + 4) == local_44) &&
         (iVar2 = iStack_2c, iStack_2c != -0x80000000 || local_30 != 0)) {
        *param_3 = local_40;
        param_3[1] = uStack_3c;
        return CONCAT44(iStack_2c,local_30);
      }
      avio_skip(*(undefined4 *)(param_1 + 0x10),iVar2,iVar1,iVar1 >> 0x1f);
    }
  }
  return 0x8000000000000000;
}
