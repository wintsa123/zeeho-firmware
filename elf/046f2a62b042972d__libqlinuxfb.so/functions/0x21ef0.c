// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001b262、FUN_0001b27c、QRegion::~QRegion，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00021ef0
// 地址：0x21ef0
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

void FUN_00021ef0(int *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iStack_14;
  undefined4 uStack_10;

  if (param_2 == 0) {
    iStack_14 = param_2;
    uStack_10 = param_3;
    switch(param_3) {
    case 0:
      (**(code **)(*param_1 + 0x5c))(param_1,param_4[1]);
      break;
    case 1:
      FUN_0001b262(param_1,param_4[1]);
      break;
    case 2:
      FUN_0001b27c(param_1,param_4[1]);
      break;
    case 3:
      (**(code **)(*param_1 + 0x60))
                ((QRegion *)&iStack_14,param_1,param_3,*(code **)(*param_1 + 0x60),param_1);
      if ((QRegion *)*param_4 != (QRegion *)0x0) {
        QRegion::operator=((QRegion *)*param_4,(QRegion *)&iStack_14);
      }
      QRegion::~QRegion((QRegion *)&iStack_14);
    }
  }
  return;
}
