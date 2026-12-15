// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415629b8、FUN_41560d0e、FUN_414de02c、FUN_41560c7c、FUN_41560ea4，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 LAB_415618a2，根据条件分支处理。
// 名称：FUN_415617d4
// 地址：0x415617d4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_415617d4(int param_1,QString *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [4];
  int local_4c;
  int local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  char *local_3c;
  char *local_38;
  char *local_34;

  local_44 = *(undefined4 *)(param_1 + 0xc);
  *(undefined1 **)(param_1 + 0xc) = QListData::shared_null;
  FUN_415629b8(&local_44);
  uVar2 = FUN_41560d0e();
  FUN_414de02c(auStack_54,uVar2);
  uVar2 = FUN_41560c7c();
  FUN_41560ea4(auStack_50,param_2);
  iVar10 = 0;
  do {
    iVar3 = FUN_4156284a(uVar2);
    if (iVar3 <= iVar10) {
      iVar10 = *(int *)(*(int *)(param_1 + 0xc) + 8);
      iVar3 = *(int *)(*(int *)(param_1 + 0xc) + 0xc);
      FUN_414d7bdc(auStack_50);
      FUN_41560bfa(auStack_54);
      return iVar3 != iVar10;
    }
    piVar4 = (int *)FUN_41562854(uVar2,iVar10);
    local_4c = *piVar4;
    iVar5 = FUN_41560ee8(local_4c,auStack_50,param_1);
    iVar3 = local_4c;
    if (iVar5 == -1) {
      iVar3 = FUN_415612b0(local_4c,param_2,0);
      if (iVar3 != 0) {
        *(undefined4 *)(param_1 + 0x20) = 0;
        *(undefined8 *)(param_1 + 0x18) = 0;
        bVar1 = *(byte *)(param_1 + 0x10) & 0xfc | 1;
        goto LAB_415618a2;
      }
    }
    else {
      iVar9 = *(int *)(param_1 + 0xc);
      iVar6 = FUN_41560dd6(local_4c);
      uVar7 = -((iVar6 << 0x1e) >> 0x1f);
      if (*(int *)(iVar9 + 0xc) == *(int *)(iVar9 + 8)) {
        bVar1 = *(byte *)(param_1 + 0x10);
        *(byte *)(param_1 + 0x10) = bVar1 & 0xfe | (byte)(uVar7 & 1);
        if ((uVar7 & 1) == 0) {
          uVar8 = FUN_41560df2(iVar3,iVar5,param_1 + 0x18);
          *(undefined4 *)(param_1 + 0x20) = uVar8;
          bVar1 = FUN_41560dd6(local_4c,iVar5);
          bVar1 = *(byte *)(param_1 + 0x10) & 0xfd | (bVar1 & 1) << 1;
        }
        else {
          *(undefined8 *)(param_1 + 0x18) = 0;
          bVar1 = bVar1 & 0xfc | (byte)uVar7 & 1;
          *(undefined4 *)(param_1 + 0x20) = 0;
        }
LAB_415618a2:
        *(byte *)(param_1 + 0x10) = bVar1;
      }
      else if ((*(byte *)(param_1 + 0x10) & 1) != uVar7) {
        local_44 = 1;
        uStack_40 = 0x119;
        local_3c =
        "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qresource.cpp";
        local_38 = "bool QResourcePrivate::load(const QString&)";
        local_34 = "default";
        QString::toLatin1_helper((QString *)&local_48,param_2);
        QMessageLogger::warning
                  ((char *)&local_44,"QResourceInfo: Resource [%s] has both data and children!",
                   *(int *)(local_48 + 0xc) + local_48);
        FUN_414d7bbc((QString *)&local_48);
      }
      FUN_414f55b6(local_4c + 0x10);
      FUN_41562a94(param_1 + 0xc,&local_4c);
    }
    iVar10 = iVar10 + 1;
  } while( true );
}
