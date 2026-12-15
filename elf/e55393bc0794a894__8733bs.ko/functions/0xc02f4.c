// 功能：实现 download_firmware_87xx：处理相关业务逻辑；调用 FUN_000c0274、FUN_000c02b2、rtw_download_fw，使用字符串 "[TRACE]%s ===> "，并访问全局量 LAB_000c0566，根据条件分支处理。
// 名称：download_firmware_87xx
// 地址：0xc02f4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int download_firmware_87xx(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 local_64;
  undefined4 local_60;
  undefined1 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_38;
  undefined4 local_34;
  uint local_30;
  undefined1 local_2c;
  undefined4 uStack_28;

  iVar5 = *(int *)(param_1 + 0x104);
  pcVar6 = *(code **)(iVar5 + 0xcc);
  bVar2 = (**(code **)(iVar5 + 200))(param_1,0x1008);
  (*pcVar6)(param_1,0x1008,bVar2 | 2);
  pcVar6 = *(code **)(iVar5 + 0xdc);
  uVar3 = (**(code **)(iVar5 + 0xd8))(param_1,0x1000);
  (*pcVar6)(param_1,0x1000,uVar3 & 0xffffcf3f | 0x3000);
  uVar3 = (**(code **)(iVar5 + 200))(param_1,0x14);
  if (*(int *)(param_1 + 0x1a8) == 0) {
    return 0xb;
  }
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","download_firmware_87xx");
  if ((uVar3 & 3) == 0) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]Don\'t check FW size!\n");
  }
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]halmac h2c ver = %x, fw h2c ver = %x!!\n",
             0xf,*(undefined2 *)(param_2 + 0x1c));
  if (*(int *)(param_1 + 0x1b0) == 1) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,2,"[WARN]Enter Sleep..zZZ\n");
  }
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  FUN_000c0274(param_1,0);
  (**(code **)(iVar5 + 200))(param_1,0x10d);
  (**(code **)(iVar5 + 0xcc))(param_1,0x10d,0xc0);
  *(undefined4 *)(param_1 + 0x14) = 3;
  local_5c = 1;
  local_64 = 0x100;
  local_60 = (**(code **)(iVar5 + 200))(param_1,0x100);
  (**(code **)(iVar5 + 0xcc))(param_1,0x100,5);
  local_50 = 1;
  local_58 = 0x200;
  local_54 = (**(code **)(iVar5 + 200))(param_1,0x200);
  local_44 = 1;
  local_4c = 0x201;
  local_48 = (**(code **)(iVar5 + 200))(param_1,0x201);
  local_38 = 1;
  local_40 = 0x202;
  local_3c = (**(code **)(iVar5 + 200))(param_1,0x202);
  (**(code **)(iVar5 + 0xcc))(param_1,0x200,0xd0);
  (**(code **)(iVar5 + 0xcc))(param_1,0x201,0);
  (**(code **)(iVar5 + 0xcc))(param_1,0x202,0x20);
  (**(code **)(iVar5 + 0xcc))(param_1,0x203,0x80);
  local_30 = (**(code **)(iVar5 + 200))(param_1,0x550);
  local_2c = 1;
  local_34 = 0x550;
  (**(code **)(iVar5 + 0xcc))(param_1,0x550,local_30 & 0xe7 | 0x10);
  if (*(int *)(param_1 + 0x1bc) == 2) {
    (**(code **)(iVar5 + 0xd8))(param_1,0x10250020);
    (**(code **)(iVar5 + 0xd0))(param_1,0x10250024);
  }
  FUN_000c02b2(param_1);
  iVar4 = rtw_download_fw(param_1,param_2,param_3,0,0);
  iVar8 = *(int *)(param_1 + 0x104);
  puVar7 = &local_64;
  do {
    cVar1 = *(char *)(puVar7 + -1);
    if (cVar1 == '\x01') {
      (**(code **)(iVar8 + 0xcc))(param_1,puVar7[-3],puVar7[-2] & 0xff);
    }
    else if (cVar1 == '\x02') {
      (**(code **)(iVar8 + 0xd4))(param_1,puVar7[-3],puVar7[-2] & 0xffff);
    }
    else if (cVar1 == '\x04') {
      (**(code **)(iVar8 + 0xdc))(param_1);
    }
    puVar7 = puVar7 + 3;
  } while (puVar7 != (undefined4 *)((int)register0x00000054 + -0x1c));
  if (iVar4 == 0) {
    iVar8 = *(int *)(param_1 + 0x104);
    uVar3 = (**(code **)(iVar8 + 200))(param_1,0x14);
    (**(code **)(iVar8 + 0xdc))(param_1,0x210,4);
    if ((uVar3 & 3) == 0) {
      iVar9 = 5000;
      while (uVar3 = (**(code **)(iVar8 + 0xd0))(param_1,0x80), (uVar3 & 0xc000) != 0xc000) {
        if (iVar9 == 0) {
          (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                    (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]Check 0x80 = 0xC000 fail\n");
          iVar4 = 0x69;
          goto LAB_000c0566;
        }
        iVar9 = iVar9 + -1;
        (**(code **)(*(int *)(param_1 + 0x108) + 0x58))(*(undefined4 *)(param_1 + 0xfc),0x32);
      }
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]0x80=0xC000, cnt=%d\n",iVar9);
    }
    else {
      uVar3 = (**(code **)(iVar8 + 0xd0))(param_1,0x80);
      if ((uVar3 & 0x50) != 0x50) {
        iVar4 = 0x67;
        goto LAB_000c0566;
      }
      (**(code **)(iVar8 + 0xd4))(param_1,0x80,uVar3 & 0xfffe | 0x4000);
      FUN_000c0274(param_1,1);
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]Dlfw OK, enable CPU\n");
      iVar9 = 5000;
      while (uVar3 = (**(code **)(iVar8 + 0xd0))(param_1,0x80), (uVar3 & 0xc078) != 0xc078) {
        if (iVar9 == 0) {
          (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                    (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]Check 0x80 = 0xC078 fail\n");
          uVar3 = (**(code **)(iVar8 + 0xd8))(param_1,0x10ac);
          if ((uVar3 & 0xffffff00) == 0xfaaaaa00) {
            (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                      (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]Key!!\n");
            iVar4 = 0x68;
          }
          else {
            iVar4 = 0x69;
          }
          goto LAB_000c0566;
        }
        iVar9 = iVar9 + -1;
        (**(code **)(*(int *)(param_1 + 0x108) + 0x58))(*(undefined4 *)(param_1 + 0xfc),0x32);
      }
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]0x80=0xC078, cnt=%d\n",iVar9);
    }
    *(undefined4 *)(param_1 + 0x1ac) = 1;
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","download_firmware_87xx");
  }
  else {
LAB_000c0566:
    bVar2 = (**(code **)(iVar5 + 200))(param_1,3);
    (**(code **)(iVar5 + 0xcc))(param_1,3,bVar2 | 4);
  }
  return iVar4;
}
