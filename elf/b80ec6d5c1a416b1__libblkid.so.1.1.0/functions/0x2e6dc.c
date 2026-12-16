// 功能：内部函数：作为内部辅助例程执行数据处理；调用 localtime_r、gmtime_r、dcgettext、warnx、FUN_0002e57c，使用字符串 "time %ld is out of range."，根据条件分支处理，返回处理结果。
// 名称：FUN_0002e6dc
// 地址：0x2e6dc
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002e6dc(time_t *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  tm *ptVar1;
  undefined4 uVar2;
  tm tStack_44;

  if ((param_2 & 0x40) == 0) {
    ptVar1 = localtime_r(param_1,&tStack_44);
  }
  else {
    ptVar1 = gmtime_r(param_1,&tStack_44);
  }
  if (ptVar1 == (tm *)0x0) {
    uVar2 = dcgettext(0,"time %ld is out of range.",5);
    warnx(uVar2,*param_1);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_0002e57c(&tStack_44,param_1[1],param_2,param_3,param_4);
  }
  return uVar2;
}
