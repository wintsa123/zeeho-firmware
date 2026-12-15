// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414e5ca0、FUN_414dac86、FUN_414f5626、QFile::exists、FUN_414d7bdc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415745a8
// 地址：0x415745a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415745a8(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int local_44;
  undefined1 local_40 [4];
  undefined2 *local_3c;
  int *local_38;
  int local_34;
  int *local_30;
  int *local_2c;

  FUN_414e5ca0(&local_38,param_4);
  local_30 = local_38 + local_38[2] + 4;
  local_2c = local_38 + local_38[3] + 4;
  do {
    piVar1 = local_30;
    local_34 = 1;
    if (local_30 == local_2c) {
      FUN_414dac86(&local_38);
      local_38 = param_2;
      local_34 = param_3;
      FUN_414f5626((QDir *)&local_3c,&local_38);
      iVar2 = QFile::exists((QString *)&local_3c);
      FUN_414d7bdc((QDir *)&local_3c);
      if (iVar2 == 0) {
        *param_1 = QArrayData::shared_null;
      }
      else {
        local_38 = param_2;
        local_34 = param_3;
        FUN_414f5626(param_1,&local_38);
      }
      return param_1;
    }
    local_34 = 1;
    do {
      local_40[0] = 0x2b;
      QString::QString((QString *)&local_44,*(int *)(*param_2 + 4) + *(int *)(*piVar1 + 4) + 2,0);
      local_3c = (undefined2 *)(local_44 + *(int *)(local_44 + 0xc));
      FUN_414dac68(param_2,(QDir *)&local_3c);
      *local_3c = 0x2b;
      local_3c = local_3c + 1;
      FUN_414dac68(piVar1,(QDir *)&local_3c);
      *local_3c = 0x2f;
      FUN_414e5ca0(local_40,param_4);
      FUN_415728d4(local_40,piVar1);
      QDir::QDir((QDir *)&local_3c,(QString *)&local_44);
      iVar2 = QDir::exists((QDir *)&local_3c);
      QDir::~QDir((QDir *)&local_3c);
      if (iVar2 != 0) {
        FUN_415745a8((QDir *)&local_3c,(QString *)&local_44,param_3,local_40);
        if (*(int *)(local_3c + 2) != 0) {
          *param_1 = local_3c;
          local_3c = (undefined2 *)QArrayData::shared_null;
          FUN_414d7bdc((QDir *)&local_3c);
          FUN_414dac86(local_40);
          FUN_414d7bdc((QString *)&local_44);
          FUN_414dac86(&local_38);
          return param_1;
        }
        FUN_414d7bdc((QDir *)&local_3c);
      }
      FUN_414dac86(local_40);
      FUN_414d7bdc((QString *)&local_44);
      local_34 = local_34 + -1;
    } while (local_34 != 0);
    local_30 = local_30 + 1;
  } while( true );
}
