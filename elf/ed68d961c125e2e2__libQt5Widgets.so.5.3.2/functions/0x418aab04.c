// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418b7498、FUN_418b68f4、FUN_418a9c4c、FUN_418aa61c、FUN_418b6988，操作全局量 DAT_41a3a5f8、DAT_41a279f0，根据条件分支处理，包含循环遍历。
// 名称：FUN_418aab04
// 地址：0x418aab04
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_418aab04(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int local_48;
  int local_44 [2];
  int local_3c;
  undefined1 auStack_38 [4];
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  local_48 = param_3;
  local_44[0] = param_2;
  piVar1 = (int *)FUN_418b7498(DAT_41a3a5f8 + 0xc,local_44);
  piVar2 = (int *)FUN_418b68f4(piVar1,&local_48,0);
  if (*piVar1 == *piVar2) {
    uVar5 = FUN_418a9c4c(param_1,local_44[0]);
    if (uVar5 != 0) {
      FUN_418aa61c(&local_3c,param_1,local_44[0]);
      if (local_48 == 0) {
        uVar5 = 0;
        if ((local_44[0] != 0) && (uVar5 = 0, *(int *)(local_3c + 4) != 0)) {
          uVar5 = 1;
        }
        puVar3 = (undefined1 *)FUN_418b6988(piVar1,&local_48);
        *puVar3 = (char)uVar5;
      }
      else {
        FUN_418a7724(&local_30,*(undefined4 *)(&DAT_41a279f0 + local_48 * 8));
        FUN_418a773a(auStack_38,local_30,uStack_2c);
        iVar6 = 0;
        local_34 = &QArrayData::shared_null;
        while( true ) {
          if (*(int *)(local_3c + 4) <= iVar6) break;
          QCss::Selector::pseudoElement();
          iVar4 = QString::compare(auStack_38,&local_30,0);
          FUN_4186e0ca(&local_30);
          if (iVar4 == 0) {
            puVar3 = (undefined1 *)FUN_418b6988(piVar1,&local_48);
            *puVar3 = 1;
            goto LAB_418aabee;
          }
          iVar6 = iVar6 + 1;
        }
        puVar3 = (undefined1 *)FUN_418b6988(piVar1,&local_48);
        uVar5 = 0;
        *puVar3 = 0;
LAB_418aabee:
        FUN_418b5774(&local_34);
        FUN_4186e0ca(auStack_38);
      }
      FUN_418b57e6(&local_3c);
    }
  }
  else {
    uVar5 = (uint)*(byte *)(*piVar2 + 0xc);
  }
  return uVar5;
}
