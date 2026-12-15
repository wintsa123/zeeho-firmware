// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4158af58、FUN_41586fd6、FUN_4158c2be、FUN_4158c30e、std::_V2::__rotate<int*>，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4158cbf4
// 地址：0x4158cbf4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x4158cca4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_4158cbf4(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,int param_4,int param_5
                 ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *local_84;
  undefined4 *local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  if (param_4 != 0) {
    if (param_5 != 0) {
      if (param_4 + param_5 == 2) {
        iVar1 = FUN_4158af58(&param_6,*param_2,*param_1);
        if (iVar1 != 0) {
          uVar4 = *param_1;
          *param_1 = *param_2;
          *param_2 = uVar4;
        }
      }
      else {
        local_84 = param_1;
        local_80 = param_2;
        if (param_5 < param_4) {
          iVar1 = param_4 / 2;
          FUN_41586fd6(&local_84,iVar1);
          local_44 = param_6;
          uStack_40 = param_7;
          uStack_3c = param_8;
          uStack_38 = param_9;
          local_34 = param_10;
          uStack_30 = param_11;
          uStack_2c = param_12;
          local_7c = param_6;
          local_78 = param_7;
          uStack_74 = param_8;
          uStack_70 = param_9;
          local_6c = param_10;
          local_68 = param_11;
          uStack_64 = param_12;
          local_80 = (undefined4 *)FUN_4158c2be(param_2,param_3,local_84,param_6);
          puVar3 = local_80;
        }
        else {
          FUN_41586fd6(&local_80,param_5 / 2);
          local_44 = param_6;
          uStack_40 = param_7;
          uStack_3c = param_8;
          uStack_38 = param_9;
          local_34 = param_10;
          uStack_30 = param_11;
          uStack_2c = param_12;
          local_60 = param_6;
          local_5c = param_7;
          uStack_58 = param_8;
          uStack_54 = param_9;
          local_50 = param_10;
          local_4c = param_11;
          uStack_48 = param_12;
          local_84 = (undefined4 *)FUN_4158c30e(param_1,param_2,local_80,param_6);
          puVar3 = (undefined4 *)((int)local_84 - (int)param_1);
          iVar1 = (int)puVar3 >> 2;
        }
        piVar2 = std::_V2::__rotate<int*>(puVar3,param_2,local_80,0);
        FUN_4158cbf4(param_1,local_84,piVar2,iVar1);
        FUN_4158cbf4(piVar2,local_80,param_3,param_4 - iVar1);
      }
    }
  }
  return;
}
