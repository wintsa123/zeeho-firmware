// 功能：DataDefaultPrivate：初始化 DefaultSetting。
// 名称：initDefaultSetting
// 地址：0x4212d2b4
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* DataDefaultPrivate::initDefaultSetting() */

void DataDefaultPrivate::initDefaultSetting(void)

{
  QString aQStack_2c [4];
  undefined4 local_28 [5];

  local_28[0] = gDefSetting;
  gDefSetting = &QHashData::shared_null;
  QHash<QString,QVariant>::~QHash((QHash<QString,QVariant> *)local_28);
  QVariant::QVariant((QVariant *)local_28,(QString *)&SetupStrIdConst::setupLangEnglish);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupSysLang);
  QVariant::~QVariant((QVariant *)local_28);
  QVariant::QVariant((QVariant *)local_28,false);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupRightDrive);
  QVariant::~QVariant((QVariant *)local_28);
  QVariant::QVariant((QVariant *)local_28,6);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupPanelBrightness);
  QVariant::~QVariant((QVariant *)local_28);
  QVariant::QVariant((QVariant *)local_28,6);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupPanelContrast);
  QVariant::~QVariant((QVariant *)local_28);
  QVariant::QVariant((QVariant *)local_28,6);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupPanelChromaticity);
  QVariant::~QVariant((QVariant *)local_28);
  QVariant::QVariant((QVariant *)local_28,6);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupPanelSaturation);
  QVariant::~QVariant((QVariant *)local_28);
  QVariant::QVariant((QVariant *)local_28,false);
  QHash<QString,QVariant>::insert((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupDimmer)
  ;
  QVariant::~QVariant((QVariant *)local_28);
  QVariant::QVariant((QVariant *)local_28,0x80);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupDimmerLevel);
  QVariant::~QVariant((QVariant *)local_28);
  QVariant::QVariant((QVariant *)local_28,true);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupCvbsSwitch);
  QVariant::~QVariant((QVariant *)local_28);
  QVariant::QVariant((QVariant *)local_28,6);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupCvbsBrightness);
  QVariant::~QVariant((QVariant *)local_28);
  QVariant::QVariant((QVariant *)local_28,6);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupCvbsContrast);
  QVariant::~QVariant((QVariant *)local_28);
  QVariant::QVariant((QVariant *)local_28,6);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupCvbsChromaticity);
  QVariant::~QVariant((QVariant *)local_28);
  QVariant::QVariant((QVariant *)local_28,6);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupCvbsSaturation);
  QVariant::~QVariant((QVariant *)local_28);
  QVariant::QVariant((QVariant *)local_28,false);
  QHash<QString,QVariant>::insert((QString *)&gDefSetting,(QVariant *)&ComStrIdConst::systemMute);
  QVariant::~QVariant((QVariant *)local_28);
  QVariant::QVariant((QVariant *)local_28,0);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupABalance);
  QVariant::~QVariant((QVariant *)local_28);
  QVariant::QVariant((QVariant *)local_28,0);
  QHash<QString,QVariant>::insert((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupAFader)
  ;
  QVariant::~QVariant((QVariant *)local_28);
  QVariant::QVariant((QVariant *)local_28,0x12);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupSysVolume);
  QVariant::~QVariant((QVariant *)local_28);
  QVariant::QVariant((QVariant *)local_28,0xc);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupAlterVolume);
  QVariant::~QVariant((QVariant *)local_28);
  QMetaObject::tr((char *)aQStack_2c,(char *)&QObject::staticMetaObject,0x4212eff4);
  QVariant::QVariant((QVariant *)local_28,aQStack_2c);
  QHash<QString,QVariant>::insert((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupAEQ);
  QVariant::~QVariant((QVariant *)local_28);
  QString::~QString(aQStack_2c);
  QVariant::QVariant((QVariant *)local_28,true);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupBackEarphone);
  QVariant::~QVariant((QVariant *)local_28);
  initEQDefaultSetting();
  initAudioSetting();
  QVariant::QVariant((QVariant *)local_28,(QString *)&SetupStrIdConst::setupSubtitleLanguageEn);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupSubtitleLanguage);
  QVariant::~QVariant((QVariant *)local_28);
  QVariant::QVariant((QVariant *)local_28,(QString *)&SetupStrIdConst::setupAudioLanguageEn);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupAudioLanguage);
  QVariant::~QVariant((QVariant *)local_28);
  QVariant::QVariant((QVariant *)local_28,(QString *)&SetupStrIdConst::setupMenuLanguageEn);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupMenuLanguage);
  QVariant::~QVariant((QVariant *)local_28);
  QVariant::QVariant((QVariant *)local_28,(QString *)&SetupStrIdConst::setupDi8);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupDiParentalCtrl);
  QVariant::~QVariant((QVariant *)local_28);
  QVariant::QVariant((QVariant *)local_28,false);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupSPCarlife);
  QVariant::~QVariant((QVariant *)local_28);
  QVariant::QVariant((QVariant *)local_28,false);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupSPCarlifeWifiIos);
  QVariant::~QVariant((QVariant *)local_28);
  QVariant::QVariant((QVariant *)local_28,false);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupSPCarlifeWifiAndroid);
  QVariant::~QVariant((QVariant *)local_28);
  QVariant::QVariant((QVariant *)local_28,false);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupSPWeblink);
  QVariant::~QVariant((QVariant *)local_28);
  QVariant::QVariant((QVariant *)local_28,false);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupSPAndroidAuto);
  QVariant::~QVariant((QVariant *)local_28);
  QVariant::QVariant((QVariant *)local_28,false);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupSPWifiAndroidAuto);
  QVariant::~QVariant((QVariant *)local_28);
  QVariant::QVariant((QVariant *)local_28,false);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupSPAutoLink);
  QVariant::~QVariant((QVariant *)local_28);
  QVariant::QVariant((QVariant *)local_28,false);
  QHash<QString,QVariant>::insert((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupSPIpod)
  ;
  QVariant::~QVariant((QVariant *)local_28);
  QVariant::QVariant((QVariant *)local_28,false);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupSPCarplay);
  QVariant::~QVariant((QVariant *)local_28);
  QVariant::QVariant((QVariant *)local_28,false);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupSPAirPlay);
  QVariant::~QVariant((QVariant *)local_28);
  QVariant::QVariant((QVariant *)local_28,false);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupSPMiracast);
  QVariant::~QVariant((QVariant *)local_28);
  QVariant::QVariant((QVariant *)local_28,false);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupSPHiCar);
  QVariant::~QVariant((QVariant *)local_28);
  QVariant::QVariant((QVariant *)local_28,false);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupSPIosMirror);
  QVariant::~QVariant((QVariant *)local_28);
  QVariant::QVariant((QVariant *)local_28,true);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupSPEasyConnect);
  QVariant::~QVariant((QVariant *)local_28);
  QVariant::QVariant((QVariant *)local_28,false);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupSPEasyWifiIos);
  QVariant::~QVariant((QVariant *)local_28);
  QVariant::QVariant((QVariant *)local_28,true);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupSPEasyWifiAndroid);
  QVariant::~QVariant((QVariant *)local_28);
  QVariant::QVariant((QVariant *)local_28,true);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupBtOnOff);
  QVariant::~QVariant((QVariant *)local_28);
  QVariant::QVariant((QVariant *)local_28,true);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupBtScanMode);
  QVariant::~QVariant((QVariant *)local_28);
  QVariant::QVariant((QVariant *)local_28,false);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::AutoAnswerMode);
  QVariant::~QVariant((QVariant *)local_28);
  QVariant::QVariant((QVariant *)local_28,false);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::AutoLoadPbkMode);
  QVariant::~QVariant((QVariant *)local_28);
  QVariant::QVariant((QVariant *)local_28,(QString *)&SetupStrIdConst::setupEnhanced);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupAECQuality);
  QVariant::~QVariant((QVariant *)local_28);
  initDisableSetting();
  QVariant::QVariant((QVariant *)local_28,(QString *)&SetupStrIdConst::Frequency5GHz);
  QHash<QString,QVariant>::insert((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::Frequency);
  QVariant::~QVariant((QVariant *)local_28);
  QVariant::QVariant((QVariant *)local_28,(QString *)&SetupStrIdConst::setupSDNTSC);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupCameraFormat);
  QVariant::~QVariant((QVariant *)local_28);
  return;
}
