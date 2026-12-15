// 功能：RideDataInfo::testFunc：按 DAT_021368a0%10 分派测试场景——0 置未绑定，1 置到期并按测试数据高位的位域构造 3/6 种信息类型列表并调用 FUN_0012a9a0 生成假记录，2 清标志并在 m_valueValid(0xd9)==0 时 requestData，3/4/5/6 分别换用 3/2/6/6 种类型列表，7/8 设 this+0x90 为 2/4，9 生成记录后 writeDataToFile/readDataFromFile；各分支均清空并重置 this+0x88 与 this+0x8c 月份列表，调用 SetRideInfo(this, local_f58, local_fb0) 写入测试记录；随后若 this[0xda]!=0 且配置位允许则 this+0xc0=0xffffff60，重置 this+0x78 点列表、调用虚函数 +0x128(Init)，并令 DAT_021368a0 自增。
// 名称：testFunc
// 地址：0x12e058
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideDataInfo::testFunc() */

void __thiscall RideDataInfo::testFunc(RideDataInfo *this)

{
  uint uVar1;
  int iVar2;
  int extraout_r1;
  undefined4 uVar3;
  char *pcVar4;
  char **ppcVar5;
  undefined4 uVar6;
  QList<RideDataInfo::InfoType> *this_00;
  uint uVar7;
  int local_fb0;
  undefined4 local_fac;
  char *local_fa8;
  undefined4 local_fa4;
  char *local_fa0;
  undefined4 local_f9c;
  char *local_f98;
  undefined4 local_f94;
  char *local_f90;
  undefined4 local_f8c;
  char *local_f88;
  int iStack_f84;
  char *local_f80;
  undefined4 local_f7c;
  char *local_f78;
  undefined4 local_f74;
  char *local_f70;
  int iStack_f6c;
  char *local_f68;
  undefined4 local_f64;
  char *local_f60;
  undefined4 local_f5c;
  char local_f58 [3892];

  uVar1 = DAT_021368a0;
  local_fb0 = 0;
  __aeabi_uidivmod(DAT_021368a0,10);
  if (extraout_r1 == 0) {
    *(undefined4 *)(this + 0x18) = 0;
    CurrentDataInfo::m_noBoundFlag = 1;
    CurrentDataInfo::m_serviceExpireFlag = 0;
  }
  else {
    if (extraout_r1 == 1) {
      CurrentDataInfo::m_noBoundFlag = 0;
      CurrentDataInfo::m_serviceExpireFlag = 1;
      uVar7 = ((uint)((ulonglong)uVar1 * 0xcccccccd >> 0x20) & 0x1f) >> 3;
      if (((ulonglong)uVar1 * 0xcccccccd & 0x1800000000) == 0) {
        local_f58[0] = '\0';
        local_f58[1] = '\0';
        local_f58[2] = '\0';
        local_f58[3] = '\0';
        local_f58[4] = '\x01';
        local_f58[5] = '\0';
        local_f58[6] = '\0';
        local_f58[7] = '\0';
        local_f58[8] = '\x05';
        local_f58[9] = '\0';
        local_f58[10] = '\0';
        local_f58[0xb] = '\0';
        local_fa4 = 3;
        local_fa8 = local_f58;
        QList<RideDataInfo::InfoType>::QList
                  ((QList<RideDataInfo::InfoType> *)&local_f60,local_f58,3);
        pcVar4 = *(char **)(this + 0x6c);
        *(undefined4 *)(this + 0x90) = 1;
        *(char **)(this + 0x6c) = local_f60;
        this[0xda] = SUB41(uVar7,0);
        *(uint *)(this + 0xc0) = uVar7;
        local_f60 = pcVar4;
      }
      else if (uVar7 == 1) {
        local_f58[0] = '\0';
        local_f58[1] = '\0';
        local_f58[2] = '\0';
        local_f58[3] = '\0';
        local_f58[4] = '\x01';
        local_f58[5] = '\0';
        local_f58[6] = '\0';
        local_f58[7] = '\0';
        local_f58[8] = '\x05';
        local_f58[9] = '\0';
        local_f58[10] = '\0';
        local_f58[0xb] = '\0';
        local_f9c = 3;
        local_fa0 = local_f58;
        QList<RideDataInfo::InfoType>::QList
                  ((QList<RideDataInfo::InfoType> *)&local_f60,local_f58,3);
        pcVar4 = *(char **)(this + 0x6c);
        *(undefined4 *)(this + 0x90) = 1;
        *(char **)(this + 0x6c) = local_f60;
        this[0xda] = (RideDataInfo)0x1;
        local_f60 = pcVar4;
      }
      else if (uVar7 == 2) {
        local_f58[0] = '\0';
        local_f58[1] = '\0';
        local_f58[2] = '\0';
        local_f58[3] = '\0';
        local_f58[4] = '\x01';
        local_f58[5] = '\0';
        local_f58[6] = '\0';
        local_f58[7] = '\0';
        local_f58[8] = '\x02';
        local_f58[9] = '\0';
        local_f58[10] = '\0';
        local_f58[0xb] = '\0';
        local_f58[0xc] = '\x03';
        local_f58[0xd] = '\0';
        local_f58[0xe] = '\0';
        local_f58[0xf] = '\0';
        local_f94 = 6;
        local_f58[0x10] = '\x04';
        local_f58[0x11] = '\0';
        local_f58[0x12] = '\0';
        local_f58[0x13] = '\0';
        local_f58[0x14] = '\x05';
        local_f58[0x15] = '\0';
        local_f58[0x16] = '\0';
        local_f58[0x17] = '\0';
        local_f98 = local_f58;
        QList<RideDataInfo::InfoType>::QList
                  ((QList<RideDataInfo::InfoType> *)&local_f60,local_f58,6);
        pcVar4 = *(char **)(this + 0x6c);
        *(undefined4 *)(this + 0x90) = 1;
        *(char **)(this + 0x6c) = local_f60;
        this[0xda] = (RideDataInfo)0x0;
        *(undefined4 *)(this + 0xc0) = 0;
        local_f60 = pcVar4;
      }
      else {
        local_f58[0] = '\0';
        local_f58[1] = '\0';
        local_f58[2] = '\0';
        local_f58[3] = '\0';
        local_f58[4] = '\x01';
        local_f58[5] = '\0';
        local_f58[6] = '\0';
        local_f58[7] = '\0';
        local_f58[8] = '\x02';
        local_f58[9] = '\0';
        local_f58[10] = '\0';
        local_f58[0xb] = '\0';
        local_f58[0xc] = '\x03';
        local_f58[0xd] = '\0';
        local_f58[0xe] = '\0';
        local_f58[0xf] = '\0';
        local_f8c = 6;
        local_f58[0x10] = '\x04';
        local_f58[0x11] = '\0';
        local_f58[0x12] = '\0';
        local_f58[0x13] = '\0';
        local_f58[0x14] = '\x05';
        local_f58[0x15] = '\0';
        local_f58[0x16] = '\0';
        local_f58[0x17] = '\0';
        local_f90 = local_f58;
        QList<RideDataInfo::InfoType>::QList
                  ((QList<RideDataInfo::InfoType> *)&local_f60,local_f58,6);
        pcVar4 = *(char **)(this + 0x6c);
        *(undefined4 *)(this + 0x90) = 1;
        *(char **)(this + 0x6c) = local_f60;
        this[0xda] = (RideDataInfo)0x1;
        local_f60 = pcVar4;
      }
      QList<RideDataInfo::InfoType>::~QList((QList<RideDataInfo::InfoType> *)&local_f60);
      FUN_0012a9a0(local_f58,&local_fb0);
    }
    else if (extraout_r1 == 2) {
      CurrentDataInfo::m_noBoundFlag = 0;
      CurrentDataInfo::m_serviceExpireFlag = 0;
      if (this[0xd9] != (RideDataInfo)0x0) goto LAB_0012e09c;
      requestData(this);
    }
    else {
      if (extraout_r1 == 3) {
        local_f58[0] = '\0';
        local_f58[1] = '\0';
        local_f58[2] = '\0';
        local_f58[3] = '\0';
        local_f58[4] = '\x01';
        local_f58[5] = '\0';
        local_f58[6] = '\0';
        local_f58[7] = '\0';
        local_f58[8] = '\x05';
        local_f58[9] = '\0';
        local_f58[10] = '\0';
        local_f58[0xb] = '\0';
        local_f88 = local_f58;
        iStack_f84 = extraout_r1;
        QList<RideDataInfo::InfoType>::QList(&local_f60,local_f58,3);
        pcVar4 = *(char **)(this + 0x6c);
        *(char **)(this + 0x6c) = local_f60;
        *(undefined4 *)(this + 0x90) = 1;
        local_f60 = pcVar4;
LAB_0012e2bc:
        this[0xda] = (RideDataInfo)0x0;
        *(undefined4 *)(this + 0xc0) = 0;
LAB_0012e2c4:
        this_00 = (QList<RideDataInfo::InfoType> *)&local_f60;
        FUN_0012a9a0(local_f58,&local_fb0);
      }
      else {
        if (extraout_r1 == 4) {
          local_f80 = local_f58;
          ppcVar5 = &local_f80;
          local_f58[8] = '\x05';
          local_f58[9] = '\0';
          local_f58[10] = '\0';
          local_f58[0xb] = '\0';
          local_f7c = 3;
LAB_0012e2ee:
          local_f58[4] = '\x01';
          local_f58[5] = '\0';
          local_f58[6] = '\0';
          local_f58[7] = '\0';
          local_f58[0] = '\0';
          local_f58[1] = '\0';
          local_f58[2] = '\0';
          local_f58[3] = '\0';
          QList<RideDataInfo::InfoType>::QList(&local_f60,*ppcVar5,ppcVar5[1]);
          pcVar4 = *(char **)(this + 0x6c);
          *(undefined4 *)(this + 0x90) = 1;
          *(char **)(this + 0x6c) = local_f60;
          this[0xda] = (RideDataInfo)0x1;
          local_f60 = pcVar4;
          goto LAB_0012e2c4;
        }
        if (extraout_r1 == 5) {
          local_f58[0] = '\0';
          local_f58[1] = '\0';
          local_f58[2] = '\0';
          local_f58[3] = '\0';
          local_f58[4] = '\x01';
          local_f58[5] = '\0';
          local_f58[6] = '\0';
          local_f58[7] = '\0';
          local_f58[8] = '\x02';
          local_f58[9] = '\0';
          local_f58[10] = '\0';
          local_f58[0xb] = '\0';
          local_f58[0xc] = '\x03';
          local_f58[0xd] = '\0';
          local_f58[0xe] = '\0';
          local_f58[0xf] = '\0';
          local_f74 = 6;
          local_f58[0x10] = '\x04';
          local_f58[0x11] = '\0';
          local_f58[0x12] = '\0';
          local_f58[0x13] = '\0';
          local_f58[0x14] = '\x05';
          local_f58[0x15] = '\0';
          local_f58[0x16] = '\0';
          local_f58[0x17] = '\0';
          local_f78 = local_f58;
          QList<RideDataInfo::InfoType>::QList(&local_f60,local_f58,6);
          *(undefined4 *)(this + 0x90) = 1;
          pcVar4 = *(char **)(this + 0x6c);
          *(char **)(this + 0x6c) = local_f60;
          local_f60 = pcVar4;
          goto LAB_0012e2bc;
        }
        if (extraout_r1 == 6) {
          local_f70 = local_f58;
          iStack_f6c = extraout_r1;
          local_f58[8] = '\x02';
          local_f58[9] = '\0';
          local_f58[10] = '\0';
          local_f58[0xb] = '\0';
          local_f58[0xc] = '\x03';
          local_f58[0xd] = '\0';
          local_f58[0xe] = '\0';
          local_f58[0xf] = '\0';
          ppcVar5 = &local_f70;
          local_f58[0x10] = '\x04';
          local_f58[0x11] = '\0';
          local_f58[0x12] = '\0';
          local_f58[0x13] = '\0';
          local_f58[0x14] = '\x05';
          local_f58[0x15] = '\0';
          local_f58[0x16] = '\0';
          local_f58[0x17] = '\0';
          goto LAB_0012e2ee;
        }
        if (extraout_r1 == 7) {
          local_f58[0] = '\0';
          local_f58[1] = '\0';
          local_f58[2] = '\0';
          local_f58[3] = '\0';
          local_f58[4] = '\x01';
          local_f58[5] = '\0';
          local_f58[6] = '\0';
          local_f58[7] = '\0';
          local_f58[8] = '\x02';
          local_f58[9] = '\0';
          local_f58[10] = '\0';
          local_f58[0xb] = '\0';
          local_f58[0xc] = '\x03';
          local_f58[0xd] = '\0';
          local_f58[0xe] = '\0';
          local_f58[0xf] = '\0';
          this_00 = (QList<RideDataInfo::InfoType> *)&local_f60;
          local_f64 = 6;
          local_f58[0x10] = '\x04';
          local_f58[0x11] = '\0';
          local_f58[0x12] = '\0';
          local_f58[0x13] = '\0';
          local_f58[0x14] = '\x05';
          local_f58[0x15] = '\0';
          local_f58[0x16] = '\0';
          local_f58[0x17] = '\0';
          local_f68 = local_f58;
          QList<RideDataInfo::InfoType>::QList(this_00,local_f58,6);
          uVar6 = 2;
        }
        else {
          if (extraout_r1 != 8) goto LAB_0012e12a;
          local_f58[0] = '\0';
          local_f58[1] = '\0';
          local_f58[2] = '\0';
          local_f58[3] = '\0';
          local_f58[4] = '\x01';
          local_f58[5] = '\0';
          local_f58[6] = '\0';
          local_f58[7] = '\0';
          local_f58[8] = '\x02';
          local_f58[9] = '\0';
          local_f58[10] = '\0';
          local_f58[0xb] = '\0';
          local_f58[0xc] = '\x03';
          local_f58[0xd] = '\0';
          local_f58[0xe] = '\0';
          local_f58[0xf] = '\0';
          this_00 = (QList<RideDataInfo::InfoType> *)&local_f68;
          local_f5c = 6;
          local_f58[0x10] = '\x04';
          local_f58[0x11] = '\0';
          local_f58[0x12] = '\0';
          local_f58[0x13] = '\0';
          local_f58[0x14] = '\x05';
          local_f58[0x15] = '\0';
          local_f58[0x16] = '\0';
          local_f58[0x17] = '\0';
          local_f60 = local_f58;
          QList<RideDataInfo::InfoType>::QList(this_00,local_f58,6);
          uVar6 = 4;
        }
        uVar3 = *(undefined4 *)this_00;
        *(undefined4 *)(this + 0x90) = uVar6;
        uVar6 = *(undefined4 *)(this + 0x6c);
        *(undefined4 *)(this + 0x6c) = uVar3;
        *(undefined4 *)this_00 = uVar6;
        local_fb0 = 0;
        this[0xda] = (RideDataInfo)0x1;
      }
      QList<RideDataInfo::InfoType>::~QList(this_00);
    }
LAB_0012e12a:
    if (DAT_021368a0 % 10 == 9) {
      FUN_0012a9a0(local_f58,&local_fb0);
      writeDataToFile(this,local_f58,local_fb0 * 0x144);
      readDataFromFile(this);
      goto LAB_0012e162;
    }
  }
LAB_0012e09c:
  QList<RideInfo_t>::clear();
  local_fac = *(undefined4 *)(this + 0x8c);
  *(undefined4 **)(this + 0x8c) = &QListData::shared_null;
  QList<QString>::~QList((QList<QString> *)&local_fac);
  SetRideInfo(this,local_f58,local_fb0);
LAB_0012e162:
  if ((this[0xda] != (RideDataInfo)0x0) &&
     (iVar2 = ConfigWord::GetInstance(), (int)((uint)*(byte *)(iVar2 + 0x19) << 0x1e) < 0)) {
    *(undefined4 *)(this + 0xc0) = 0xffffff60;
  }
  local_fac = *(undefined4 *)(this + 0x78);
  *(undefined4 **)(this + 0x78) = &QListData::shared_null;
  QList<QPoint>::~QList((QList<QPoint> *)&local_fac);
  (**(code **)(*(int *)this + 0x128))(this);
  DAT_021368a0 = DAT_021368a0 + 1;
  return;
}
