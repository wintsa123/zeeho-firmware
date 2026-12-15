// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002364c、FUN_0002aafe、FUN_00021dbe、FUN_00021b1a、FUN_00021b64，使用字符串 "tag mismatch"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00024614
// 地址：0x24614
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_00024614(int param_1)

{
  byte bVar1;
  QString *pQVar2;
  uint uVar3;
  int iVar4;
  undefined4 *local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  pQVar2 = (QString *)FUN_0002364c();
  FUN_0002aafe((QString *)&local_30,param_1);
  uVar3 = operator==((QString *)&local_30,pQVar2);
  FUN_00021dbe((QString *)&local_30);
  if (uVar3 == 0) {
    FUN_00021b1a((QString *)&local_30,"tag mismatch");
    FUN_00021b64(&local_34,local_30,uStack_2c);
    FUN_00023594(param_1,&local_34);
    FUN_00021dbe(&local_34);
  }
  else {
    if (*(int *)(param_1 + 0x7c) != 0) {
      local_38 = &QArrayData::shared_null;
      local_34 = &QArrayData::shared_null;
      if (*(char *)(param_1 + 0x40) != '\0') {
        QXmlNamespaceSupport::processName
                  ((QXmlNamespaceSupport *)(param_1 + 0x58),pQVar2,false,(QString *)&local_38,
                   (QString *)&local_34);
      }
      iVar4 = (**(code **)(**(int **)(param_1 + 0x7c) + 0x20))
                        (*(int **)(param_1 + 0x7c),(QString *)&local_38,(QString *)&local_34,pQVar2)
      ;
      if (iVar4 == 0) {
        (**(code **)(**(int **)(param_1 + 0x7c) + 0x34))((QString *)&local_30);
        FUN_00023594(param_1,(QString *)&local_30);
        FUN_00021dbe((QString *)&local_30);
        FUN_00021dbe((QString *)&local_34);
        FUN_00021dbe((QString *)&local_38);
        return 0;
      }
      FUN_00021dbe((QString *)&local_34);
      FUN_00021dbe((QString *)&local_38);
    }
    bVar1 = *(byte *)(param_1 + 0x40);
    if (bVar1 != 0) {
      local_3c = &QMapDataBase::shared_null;
      local_38 = &QMapDataBase::shared_null;
      if (*(int *)(param_1 + 0x7c) != 0) {
        FUN_0002a334(&local_3c,*(int *)(param_1 + 0x58) + 4);
      }
      QXmlNamespaceSupport::popContext();
      if ((*(int *)(param_1 + 0x7c) != 0) &&
         (FUN_0002a334(&local_38,*(int *)(param_1 + 0x58) + 4), local_3c[1] != local_38[1])) {
        if (local_3c[3] == 0) {
          local_34 = local_3c + 2;
        }
        else {
          local_34 = (undefined4 *)local_3c[5];
        }
        while (local_34 != local_3c + 2) {
          if (((*(int *)(local_34[3] + 4) != 0) &&
              (iVar4 = FUN_00029c28(local_38,local_34 + 3), iVar4 == 0)) &&
             (iVar4 = (**(code **)(**(int **)(param_1 + 0x7c) + 0x18))
                                (*(int **)(param_1 + 0x7c),local_34 + 3), iVar4 == 0)) {
            (**(code **)(**(int **)(param_1 + 0x7c) + 0x34))((QString *)&local_30);
            FUN_00023594(param_1,(QString *)&local_30);
            FUN_00021dbe((QString *)&local_30);
            FUN_0002a0e6(&local_38);
            FUN_0002a0e6(&local_3c);
            return 0;
          }
          FUN_00029aa4(&local_34);
        }
      }
      FUN_0002a0e6(&local_38);
      FUN_0002a0e6(&local_3c);
      uVar3 = (uint)bVar1;
    }
  }
  return uVar3;
}
