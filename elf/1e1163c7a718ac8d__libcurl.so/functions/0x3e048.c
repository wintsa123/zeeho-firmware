// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 SBORROW4、FUN_00057c60、CARRY4、curl_msnprintf，使用字符串 "%2lld:%02lld:%02lld"，并访问全局量 DAT_0005d9c4，根据条件分支处理。
// 名称：FUN_0003e048
// 地址：0x3e048
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0003e048(undefined4 *param_1,undefined4 param_2,uint param_3,int param_4)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 uVar8;

  if (param_4 < (int)(uint)(param_3 == 0)) {
    *param_1 = 0x2d3a2d2d;
    param_1[1] = 0x2d2d3a2d;
    *(undefined1 *)(param_1 + 2) = 0;
    return;
  }
  if ((int)(-(uint)(359999 < param_3) - param_4) < 0 ==
      (SBORROW4(0,param_4) != SBORROW4(-param_4,(uint)(359999 < param_3)))) {
    uVar7 = FUN_00057c60(param_3,param_4,0xe10,0);
    iVar3 = (int)((ulonglong)uVar7 >> 0x20);
    uVar2 = (uint)uVar7;
    uVar5 = param_3 + uVar2 * -0xe10;
    param_4 = param_4 + ((((((iVar3 - (iVar3 << 3 | uVar2 >> 0x1d)) - (uint)(uVar2 < uVar2 * 8)) *
                            0x20 | uVar2 * -7 >> 0x1b) - iVar3) - (uint)(uVar2 * -0xe0 < uVar2)) *
                         0x10 | uVar2 * -0xe1 >> 0x1c) + (uint)CARRY4(param_3,uVar2 * -0xe10);
    uVar8 = FUN_00057c60(uVar5,param_4,0x3c,0);
    iVar3 = (int)((ulonglong)uVar8 >> 0x20);
    uVar2 = (uint)uVar8;
    uVar4 = iVar3 << 4 | uVar2 >> 0x1c;
    curl_msnprintf(param_1,9,"%2lld:%02lld:%02lld",uVar4,uVar7,uVar8,uVar5 + uVar2 * -0x3c,
                   param_4 + (((iVar3 - uVar4) - (uint)(uVar2 < uVar2 * 0x10)) * 2 +
                             (uint)CARRY4(uVar2 * -0xf,uVar2 * -0xf)) * 2 +
                             (uint)CARRY4(uVar2 * -0x1e,uVar2 * -0x1e) +
                             (uint)CARRY4(uVar5,uVar2 * -0x3c));
    return;
  }
  lVar6 = FUN_00057c60(param_3,param_4,0x15180,0);
  iVar3 = -(uint)(86399999 < param_3) - param_4;
  if (iVar3 < 0 == (SBORROW4(0,param_4) != SBORROW4(-param_4,(uint)(86399999 < param_3)))) {
    lVar1 = lVar6 * -0x15180 + CONCAT44(param_4,param_3);
    uVar7 = FUN_00057c60((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),0xe10,0);
    curl_msnprintf(param_1,9,&DAT_0005d9c4,(int)((ulonglong)uVar7 >> 0x20),lVar6,uVar7);
    return;
  }
  curl_msnprintf(param_1,9,"%7lldd",iVar3,lVar6);
  return;
}
