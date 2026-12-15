// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_00080d1c、FUN_000985a2、FUN_000100e0、FUN_0009d046、FUN_0008a740，使用字符串 "i2c-%d"，并访问全局量 DAT_000b930c，根据条件分支处理。
// 名称：FUN_00079420
// 地址：0x79420
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00079420(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined4 local_198;
  uint local_194;
  undefined1 auStack_190 [128];
  undefined1 auStack_110 [260];

  uVar1 = FUN_00080d1c(&DAT_000b930c);
LAB_00079436:
  do {
    do {
      iVar2 = FUN_000985a2(uVar1);
      if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000100e0();
      }
    } while (*(char *)(iVar2 + 0x13) == '.');
    iVar2 = iVar2 + 0x13;
    FUN_0009d046(auStack_110,0xff,&LAB_000b931e_1,&DAT_000b930c,iVar2);
    iVar3 = FUN_0008a740(auStack_110,&DAT_000a7bb9);
    if (iVar3 != 0) goto LAB_000794e6;
    FUN_0009d046(auStack_110,0xff,&LAB_000b932a,&DAT_000b930c,iVar2);
    iVar3 = FUN_0008a740(auStack_110,&DAT_000a7bb9);
    if (iVar3 != 0) goto LAB_000794e6;
    FUN_0009d046(auStack_110,0xff,&LAB_000b932a,&DAT_000b930c,iVar2);
    iVar3 = FUN_0009856e(auStack_110);
    if (iVar3 != 0) {
      do {
        do {
          iVar4 = FUN_000985a2(iVar3);
          if (iVar4 == 0) goto LAB_00079436;
        } while (*(char *)(iVar4 + 0x13) == '.');
        iVar5 = FUN_00097a30(iVar4 + 0x13,&LAB_000b933c);
      } while (iVar5 == 0);
      FUN_0009d046(auStack_110,0xff,&LAB_000b9340_1,&DAT_000b930c,iVar2,iVar4 + 0x13);
      iVar3 = FUN_0008a740(auStack_110,&DAT_000a7bb9);
      if (iVar3 != 0) {
LAB_000794e6:
        FUN_0008b6e8(auStack_190,0,0x80);
        iVar4 = FUN_0009c6cc(auStack_190,0x80,iVar3);
        FUN_0009c61e(iVar3);
        if (iVar4 != 0) {
          puVar6 = (undefined1 *)FUN_0008b864(auStack_190,10);
          if (puVar6 != (undefined1 *)0x0) {
            *puVar6 = 0;
          }
          iVar2 = FUN_0009d07a(iVar2,"i2c-%d",&local_198);
          if (iVar2 == 1) {
            iVar3 = FUN_00097a30(auStack_190,&LAB_000b9356);
            iVar2 = 1;
            if (iVar3 == 0) {
              uVar7 = FUN_000772e8(local_198);
              FUN_0009747a(uVar7,0x705,&local_194,"can\'t get adapter functionality matrix");
              if ((int)(local_194 << 0x1f) < 0) {
                iVar2 = 2;
              }
              else {
                iVar2 = 0;
                if ((local_194 & 0x7e0000) != 0) {
                  iVar2 = 3;
                }
              }
              FUN_0009ea74(uVar7);
            }
            FUN_0008a950(&LAB_000b935a,local_198,(&PTR_s_dummy_000a46d4)[iVar2 * 2],auStack_190,
                         (&PTR_s_Dummy_bus_000a46d8)[iVar2 * 2]);
          }
        }
      }
    }
  } while( true );
}
